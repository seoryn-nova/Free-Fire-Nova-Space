using System;
using System.Collections.Generic;
using System.Linq;
using Cpp2IL.Core.Api;
using Cpp2IL.Core.Attributes;
using Cpp2IL.Core.Model.Contexts;

[assembly: RegisterCpp2IlPlugin(typeof(FreeFire.Cpp2IlFocusFilter.FreeFireFocusPlugin))]

namespace FreeFire.Cpp2IlFocusFilter;

public sealed class FreeFireFocusPlugin : Cpp2IlPlugin
{
    public override string Name => "Free Fire 1.62.2 focused ISIL selection";
    public override string Description =>
        "Restricts ISIL output to selected Free Fire gameplay, startup, network and server configuration methods.";

    public override void OnLoad()
    {
        ProcessingLayerRegistry.Register<FreeFireFocusLayer>();
    }
}

public sealed class FreeFireFocusLayer : Cpp2IlProcessingLayer
{
    private sealed class TypeSelection
    {
        public readonly string Name;
        public readonly string[]? Methods;

        public TypeSelection(string name, string[]? methods)
        {
            Name = name;
            Methods = methods;
        }
    }

    private static readonly TypeSelection[] TargetMethods =
    {
        new TypeSelection("COW.GameStartup", Set(
            "Awake", "Start", "CheckAndDownloadOBB", "WaitingForFetchingOBB",
            "StartGame", "StartLauncher", "LaunchGame", "GetConfigServerData"
        )),
        new TypeSelection("COW.COWGameBase", Set(
            "IsMatchGame", "OnAwake", "OnDestroy", "OnSceneLoaded"
        )),
        new TypeSelection("COW.MatchGame", Set(
            "OnAwake", "InitGRIData", "OnSceneLoaded", "OnUnInit", "OnDestroy",
            "RegisterRepEntity", "UnRegisterRepEntity", "GetRepEntity",
            "OnSyncReplicationData", "OnRequestQuitMatchRes",
            "SendQuitRequest", "RoomSpectatorRequestQuitMatch",
            "RequestQuitMatch", "CreatePlayer", "OnAddPlayer"
        )),
        new TypeSelection("COW.GamePlay.Player", Set(
            "OnOnDestroy", "OnAwake", "TakeDamage",
            "StartPendingRevive", "StopPendingRevive", "ReviveInitState",
            "ReviveClearDamageZone", "get_CurHP", "set_CurHP", "get_MaxHP",
            "get_CurrentDeathCount", "GetDeathCount", "OnPlayerTotalDamageChanged"
        )),
        new TypeSelection("COW.PCMatchGameClient", Set(
            "OnConnected", "OnDisconnected", "OnPingSent", "Update",
            "Send", "HandleRecvPacket"
        )),
        new TypeSelection("COW.GameConfig", Set(
            "OverrideServerAddr", "SelectServer", "UpdateServerConfigFromHTTPVerGet"
        )),
        // Keep this small type intact so the selected network entry points
        // retain their local method/type references during ISIL analysis.
        new TypeSelection("COW.NetworkImpl", null)
    };

    private static string[] Set(params string[] names) => names;

    public override string Name => "Free Fire focused method filter";
    public override string Id => "ff1622-focus";

    public override void PreProcess(
        ApplicationAnalysisContext context,
        List<Cpp2IlProcessingLayer> layers)
    {
        var gameAssembly = context.Assemblies.SingleOrDefault(
            assembly => IsGameAssemblyName(assembly.DefaultName)
        );

        if (gameAssembly is null)
            throw new InvalidOperationException("Assembly-CSharp.dll was not present in the Cpp2IL model.");

        // Keep every assembly and its lookup dictionaries in the model.
        // Clear only the display lists used by the ISIL output format, preserving
        // all dependency contexts and MethodsByAddress entries for resolution.
        var hiddenAssemblies = 0;
        var removedDependencyTypes = 0;
        foreach (var assembly in context.Assemblies)
        {
            if (ReferenceEquals(assembly, gameAssembly))
                continue;

            hiddenAssemblies++;
            removedDependencyTypes += assembly.Types.Count;
            assembly.Types.Clear();
        }

        var removedTypes = gameAssembly.Types.RemoveAll(type =>
        {
            var fullName = type.Definition?.FullName ?? "";
            return !TargetMethods.Any(target => IsRootOrNested(fullName, target.Name));
        });

        var keptMethodCount = 0;
        var removedMethodCount = 0;

        foreach (var type in gameAssembly.Types)
        {
            var fullName = type.Definition?.FullName ?? "";
            var target = TargetMethods.FirstOrDefault(
                candidate => IsRootOrNested(fullName, candidate.Name)
            );

            if (target is null)
                continue;

            var allowed = target.Methods;
            if (allowed is null)
            {
                keptMethodCount += type.Methods.Count;
                continue;
            }

            var removed = type.Methods.RemoveAll(
                method => Array.IndexOf(allowed, method.Definition?.Name ?? "") < 0
            );
            removedMethodCount += removed;
            keptMethodCount += type.Methods.Count;
        }

        if (keptMethodCount == 0)
            throw new InvalidOperationException("The focused filter removed every method.");

        Console.WriteLine(
            "[FF1622 focus] Preserved {0} assembly indexes, hid {1} dependency assemblies " +
            "from ISIL output, kept {2} target types and {3} methods; filtered {4} types and {5} methods.",
            context.Assemblies.Count,
            hiddenAssemblies,
            gameAssembly.Types.Count,
            keptMethodCount,
            removedTypes + removedDependencyTypes,
            removedMethodCount
        );
    }

    public override void Process(
        ApplicationAnalysisContext context,
        Action<int, int>? progressCallback = null)
    {
        // Selection is performed in PreProcess. No method bodies are changed.
    }

    private static bool IsGameAssemblyName(string name) =>
        name.Equals("Assembly-CSharp", StringComparison.Ordinal)
        || name.Equals("Assembly-CSharp.dll", StringComparison.Ordinal);

    private static bool IsRootOrNested(string fullName, string root) =>
        fullName.Equals(root, StringComparison.Ordinal)
        || fullName.StartsWith(root + "/", StringComparison.Ordinal)
        || fullName.StartsWith(root + "+", StringComparison.Ordinal);
}
