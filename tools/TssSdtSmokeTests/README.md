# TssSdt production-source smoke tests

This is a standalone .NET 8 harness that links and compiles the exact three production C# files used by the Unity project:

- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/TssSdtDataTypeFactory.cs`
- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/TssSdtLongSlot.cs`
- `FF NOVA SPACE/Assets/Scripts/Assembly-CSharp/TssSdtSmallFloat.cs`

Run from the repository root:

```sh
dotnet run --project tools/TssSdtSmokeTests/TssSdtSmokeTests.csproj --configuration Release
```

The test executable checks the three-element backing array, the native XOR-key bounds, zero-initialized reads, signed 64-bit read/write round trips across repeated ring rotation, null/empty wrapper behavior, and the 1000x float storage scale.

These checks are deliberately separate from the Python reference-model tests: this harness compiles and executes the production C# source files rather than a second implementation of the algorithm.

A passing run is not a substitute for importing the full project in Unity 2018.4.11f1, resolving all scene/script dependencies, building an Android package, or validating behavior on a device.

## CI execution

The `FFNOVA Recovery Model Tests` workflow runs these checks on pull requests targeting the integration branch. The run must be green before treating the storage model as validated.

## Spine source-contract audit

The recovery workflow also runs a static audit of the restored Spine source declarations:

```sh
python -m unittest discover -s tools -p "test_audit_spine_runtime_source.py" -v
python tools/audit_spine_runtime_source.py
```

This ensures the source files still declare the renderer/mesh-generation support types, `BoneMatrix`, the restored skeleton extension methods, and the Spine Inspector attributes. It is a regression check for source presence, not a Unity build.

The acceptance signal is a completed workflow job with visible successful steps. A workflow summary alone, an empty step list, or a failed job with no logs is not evidence that these test commands ran.
## Restored source-contract audits

Run these checks from the repository root:

```sh
python -m unittest discover -s tools -p "test_audit_spine_runtime_source.py" -v
python tools/audit_spine_runtime_source.py

python -m unittest discover -s tools -p "test_audit_recovered_click_effect_types.py" -v
python tools/audit_recovered_click_effect_types.py

python -m unittest discover -s tools -p "test_audit_scene_graphics_field_layout.py" -v
python tools/audit_scene_graphics_field_layout.py

python -m unittest discover -s tools -p "test_audit_singleton_derived_types.py" -v
python tools/audit_singleton_derived_types.py
```

These are regression guards for restored declarations, field offsets, and Unity GUIDs. They do not execute the game's original rendering, material LOD, map-editor drawing, or click-animation methods.

The CI acceptance signal remains a completed workflow job with visible successful steps. A failed job with an empty step list or unavailable logs is an infrastructure/pre-step failure, not evidence that the tests ran and failed.
## Vegetation declaration manifest audit

```sh
python -m unittest discover -s tools -p "test_audit_vegetation_system_field_layout.py" -v
python tools/audit_vegetation_system_field_layout.py
```

This checks the ordered field type/name/visibility/offset manifests for the 162 TreeSystem and 86 GrassSystem recovered records, plus the Grass ScriptableObject and vegetation support declarations.
