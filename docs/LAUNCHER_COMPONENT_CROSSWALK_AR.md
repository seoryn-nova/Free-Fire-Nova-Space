# خريطة مكونات مشهد Launcher وربطها ببيانات IL2CPP

**المشروع:** Free Fire 1.62.2 (حسب بيانات المشروع)  
**مشهد الفحص:** `Assets/Scenes/Launcher.unity`  
**إصدار Unity المعلن:** `2018.4.11f1`  
**فرع العمل:** `work/release-audit-2026-11-19`

## 1. خلاصة الأدلة

تمت مطابقة كل مكوّن في مشهد `Launcher.unity` على ثلاث طبقات منفصلة:

1. مرجع `m_Script.guid` في YAML للمشهد مع GUID الموجود في ملف `.meta`.
2. ملف C# الناتج من AssetRipper والاسم/المجال الذي يعلنه.
3. تعريف النوع المقابل في `types.cs` المستخرج من ملفات FF1622.

النتيجة: يحتوي المشهد على **11 GameObjects و13 MonoBehaviour components**. أمكن ربط المكوّنات الثلاثة عشر بملفات C# ذات GUID مطابق، لكن **الملفات الإحدى عشرة الفريدة كلها تحمل علامة AssetRipper Dummy**. لذلك فالمطابقة تثبت هوية المرجع والاسم، ولا تستعيد جسم التنفيذ الأصلي.

## 2. جدول المطابقة

| GameObject | Component fileID | GUID من المشهد | ملف C# المطابق | النوع في types.cs | TypeDefIndex |
|---|---:|---|---|---|---:|
| UIRoot | 29 | `18655a7572bf97abcb6cb6553c941e5e` | `Assets/Plugins/Assembly-CSharp-firstpass/UIRoot.cs` | `UIRoot` | 2766 |
| Camera | 30 | `d329c6e8320ccbb2fdecc42473e11841` | `Assets/Plugins/Assembly-CSharp-firstpass/UICamera.cs` | `UICamera` | 2714 |
| SDKManager | 31 | `a8d87f8f495db2390cbda4c7c6de5726` | `Assets/Scripts/Assembly-CSharp/COW/SDKManager.cs` | `COW.SDKManager` | 8081 |
| ClickEffectPanel | 32 | `c37b2960bef9f29f568e374325204a46` | `Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs` | `COW.FrontEndClickEffect` | 10512 |
| GameStartup | 33 | `ea9162fd0262294515a87b1c6ecd77f2` | `Assets/Scripts/Assembly-CSharp/COW/GameStartup.cs` | `COW.GameStartup` | 13130 |
| GameStartup | 34 | `b58954ba45c9b66921ac9318255a305a` | `Assets/Scripts/Assembly-CSharp/COW/GamePlay/RemoteConsole.cs` | `COW.GamePlay.RemoteConsole` | 4411 |
| AppsFlyerObject | 35 | `2dbe1d6f442028611e647929e1c3e7ca` | `Assets/Scripts/Assembly-CSharp/COW/AppsFlyerObject.cs` | `COW.AppsFlyerObject` | 3089 |
| GarenaMSDK | 36 | `8007bbda15d8a314e17848a316339d74` | `Assets/Scripts/Assembly-CSharp/GarenaMSDK/GarenaMSDKMgr.cs` | `GarenaMSDK.GarenaMSDKMgr` | 2997 |
| Hint02 | 37 | `614142b7d5433ee943123d988a26497c` | `Assets/Plugins/Assembly-CSharp-firstpass/UISprite.cs` | `UISprite` | 2769 |
| Hint01 | 38 | `614142b7d5433ee943123d988a26497c` | `Assets/Plugins/Assembly-CSharp-firstpass/UISprite.cs` | `UISprite` | 2769 |
| GlobalUIEditorHelper | 39 | `a9157388697f370b294c5fc98b258bf2` | `Assets/Scripts/Assembly-CSharp/COW/GlobalUIEditorHelper.cs` | `COW.GlobalUIEditorHelper` | 13867 |
| ClickEffectPanel | 40 | `bb70fb1d0e0085b2584da035910762fa` | `Assets/Plugins/Assembly-CSharp-firstpass/UIPanel.cs` | `UIPanel` | 2762 |
| UIRoot | 41 | `bb70fb1d0e0085b2584da035910762fa` | `Assets/Plugins/Assembly-CSharp-firstpass/UIPanel.cs` | `UIPanel` | 2762 |

> تكرار GUID لـ `UISprite` و`UIPanel` متوقع هنا لأنه يعني أن عدة instances تستخدم نفس نوع الـMonoBehaviour؛ وليس تكرارًا لملف `.meta` مختلف.

## 3. الوراثة الحقيقية مقابل Dummy stubs

ملفات AssetRipper في المستودع تعلن الوراثة غالبًا بصيغة مبسطة `: MonoBehaviour`. بيانات `types.cs` تكشف السلاسل الفعلية التالية:

| النوع | الوراثة الظاهرة في types.cs | ما يظهر في stub |
|---|---|---|
| `FrontEndClickEffect` | `MonoSingleton<FrontEndClickEffect>` (مشتق من MonoBehaviour) | `MonoBehaviour` |
| `RemoteConsole` | `RemoteConsoleBase` → `MonoBehaviour` | `MonoBehaviour` |
| `UISprite` | `UIBasicSprite` → `UIWidget` → `UIRect` → `MonoBehaviour` | `MonoBehaviour` |
| `UIPanel` | `UIRect` → `MonoBehaviour` | `MonoBehaviour` |
| `UIRoot`, `UICamera`, `GameStartup`, `SDKManager`, `AppsFlyerObject`, `GarenaMSDKMgr`, `GlobalUIEditorHelper` | `MonoBehaviour` | `MonoBehaviour` |

**الأثر:** لا يجوز استبدال الوراثة الأصلية بما في stub، ولا اعتبار stub تعريفًا صالحًا لإعادة البناء. على وجه الخصوص، سيؤدي اختزال `UISprite` أو `UIPanel` إلى `MonoBehaviour` إلى فقدان أعضاء/عقود الوراثة التي تعتمد عليها واجهة NGUI.

## 4. نقاط بدء تحليل التنفيذ

العناوين أدناه من نطاقات الدوال المطبوعة في `types.cs`. هي **مرشحات للتحقق الثنائي** وليست إحالات تنفيذ مؤكدة حتى الآن؛ يجب فك التعليمات من نسخة `libil2cpp.so` المطابقة والتحقق من Thumb/ARM وحدود الدالة قبل استخدامها.

| النوع | العضو | النطاق كما في types.cs |
|---|---|---|
| `GameStartup` | `Awake` | `0x010E74F0–0x010E79BC` |
| `GameStartup` | `Start` | `0x010E79BC–0x010E7E74` |
| `GameStartup` | `CheckAndAdjustLanguage` | `0x010E8324–0x010E85FC` |
| `GameStartup` | `StartGame` | `0x010E85FC–0x010E8E08` |
| `GameStartup` | `StartLauncher` | `0x010E8E08–0x010E9080` |
| `GameStartup` | `LaunchGame` | `0x010E93C4–0x010E97FC` |
| `GameStartup` | `GetConfigServerData` | `0x010E97FC–0x010E9904` |
| `SDKManager` | `Awake` | `0x0104D5BC–0x0104D694` |
| `SDKManager` | `InitSDK` | `0x0104D7A8–0x0104D9E4` |
| `SDKManager` | `InitBindSDK` | `0x0104DA80–0x0104DCC0` |
| `SDKManager` | `LogoutSDK` | `0x0104DCC0–0x0104DE78` |
| `RemoteConsoleBase` | `Awake` | `0x01EEBAA8–0x01EEBC18` |
| `RemoteConsoleBase` | `InitRemoteConsoleServer` | `0x01EEBE28–0x01EEBE54` |
| `RemoteConsoleBase` | `InitUDPClient` | `0x01EEBE54–0x01EEC250` |
| `RemoteConsoleBase` | `OnRecvDataThread` | `0x01EEC250–0x01EECCE8` |
| `GarenaMSDKMgr` | `InitSDK` | `0x01C8B288–0x01C8B614` |

### أولويات الفحص

1. `GameStartup.Awake/Start/StartLauncher/LaunchGame`: لتحديد تسلسل تشغيل العميل.
2. `SDKManager.InitSDK` و`GarenaMSDKMgr.InitSDK`: لتحديد حدود تكامل المنصة، من دون افتراض وجود بيانات اعتماد صالحة.
3. `RemoteConsoleBase`: يحتوي تعريف النوع على UDP socket/thread وعمليات مثل `CmdSetStatic` و`CmdCallStatic`. نتعامل معه كمكوّن حساس أمنيًا؛ لا يُفعّل ولا يُكشف على الشبكة قبل تدقيق المصادقة والمنفذ وقائمة الأوامر.


### تحقق أولي من بدايات الدوال داخل ARM binary

تم فتح النسخة المطابقة من `libil2cpp.so` بواسطة LLVM disassembler على الهدف `armv7-linux-android`. عند جميع العناوين الـ13 التالية، كانت أول تعليمة قابلة للفك في وضع ARM هي تعليمة حفظ سجلات/مقدمة دالة من النمط `push {..., lr}`:

| النوع/العضو | العنوان | أول تعليمة ARM |
|---|---:|---|
| `GameStartup.Awake` | `0x010E74F0` | `e92d4c70` |
| `GameStartup.Start` | `0x010E79BC` | `e92d48f0` |
| `GameStartup.StartGame` | `0x010E85FC` | `e92d48f0` |
| `GameStartup.StartLauncher` | `0x010E8E08` | `e92d48f0` |
| `SDKManager.Awake` | `0x0104D5BC` | `e92d4c10` |
| `SDKManager.InitSDK` | `0x0104D7A8` | `e92d4ff0` |
| `RemoteConsoleBase.Awake` | `0x01EEBAA8` | `e92d4830` |
| `RemoteConsoleBase.InitUDPClient` | `0x01EEBE54` | `e92d4bf0` |
| `GarenaMSDKMgr.InitSDK` | `0x01C8B288` | `e92d4bf0` |
| `AppsFlyerObject.Awake` | `0x00AA2E08` | `e92d4c10` |
| `FrontEndClickEffect.Start` | `0x011B0E8C` | `e92d4830` |
| `UIRoot.Awake` | `0x025038D0` | `e92d4830` |
| `UISprite.GetAtlasSprite` | `0x0250E2C0` | `e92d48f0` |

**دلالة التحقق:** العناوين المختارة تشير إلى كود قابل للتنفيذ عند بدايات معقولة لدوال ARM. هذا يقلل احتمال أن تكون بدايات هذه النطاقات مجرد أرقام عشوائية أو إزاحات غير صالحة.

**حدود التحقق:** لم يثبت هذا الاختبار وحده أن كامل جسم الدالة يطابق pseudocode في ملف `libil2cpp.so.c`، ولا أنه يثبت نهاية كل نطاق. يجب فحص الفروع والاستدعاءات وحدود الدالة ومقارنة عدة تعليمات/مراجع بكل method قبل استخدام pseudocode لإعادة كتابة السلوك.



### تفاصيل RemoteConsole بعد التحقق الثنائي

تم فحص مسار التهيئة في ARM binary المطابق:

- في المُنشئ `RemoteConsoleBase` (`0x01EEB934–0x01EEBAA8`)، التعليمتان عند `0x01EEB974` و`0x01EEB978` تضعان القيمة `0x2B02` في الحقل عند الإزاحة `+0x10\). ويطابق هذا الحقل `m_LocalPort` في `types.cs`. القيمة العشرية هي **11010**.
- داخل `GameStartup.StartGame` يوجد استدعاء مباشر عند `0x010E88EC` إلى `RemoteConsoleBase.InitRemoteConsoleServer` عند `0x01EEBE28`.
- مسار `InitRemoteConsoleServer` ينفذ استدعاءً غير مباشر ثم ينتقل إلى بداية `InitUDPClient` عند `0x01EEBE54`.
- `InitUDPClient` يقرأ `m_LocalPort` ويحتوي حلقة عدّاد تبدأ من 20، مع فحص متكرر لحقل `m_UDPClient` عند الإزاحة `+0x0C` أثناء إنشاء العميل.

**ما لم يُثبت بعد:** عنوان الربط المحلي الفعلي، هل يستمع على جميع واجهات IPv4 أم واجهة محددة، من يمكنه إرسال الأوامر إليه، وما إذا كانت هناك مصادقة/تحقق على مستوى البروتوكول. وجود دوال مثل `CmdSetStatic` و`CmdCallStatic` في type dump يجعل هذا المكوّن حساسًا أمنيًا، لكنه لا يثبت وحده أن هذه الأوامر متاحة دون قيود.

**إجراء احترازي:** لا تضف تحويل منفذ أو فتحًا خارجيًا لـUDP 11010، ولا تستدعِ هذه الوظيفة من كود جديد، حتى ننهي تتبع عنوان الربط وتسجيل الأوامر والتحقق من صلاحية الطلبات.

## 5. مشكلة الـGUID المشتركة في بقية المشاهد

نتيجة الجرد الكامل:
- 2,521 مشهدًا.
- 186,749 GameObjects.
- 26,776 MonoBehaviour components.
- 13 مكوّنًا محلولًا إلى ملفات C#، وجميع الملفات الإحدى عشرة الفريدة عليها Dummy marker.
- 26,759 مرجعًا لم يُحل إلى مصدر C# أو DLL داخل فهرس المشروع.
- 4 مكوّنات إضافية لا تحتوي على GUID داخل `m_Script`.
- المراجع الـ26,759 غير المحلولة تستخدم GUID واحدًا متكررًا: `0000000deadbeef15deadf00d0000000`.
- Build Settings يحتوي 2,521 مدخلًا؛ 2,520 مسارًا غير موجود و2,520 GUID صفريًا. المسار الوحيد الموجود هو `Assets/Scenes/Launcher.unity`.

لا ننسب هذا GUID إلى نوع managed بعينه. لا يحتوي هذا المرجع على دلالة TypeDefIndex قابلة للاسترجاع من `types.cs` وحده؛ يلزم الرجوع إلى serialized-file/AssetBundle الأصلي أو مخرجات AssetRipper/Cpp2IL المطابقة قبل إعادة ربط أي مكوّن.

## 6. الأصول المستعملة وحدود المطابقة

تمت مطابقة البيانات مع الملفات السابقة في مساحة العمل:
- `types.cs` (11,330,710 bytes).
- `FF1622_WORKSPACE.zip` (5,214,659 bytes؛ يتضمن 38 DLLs منها `Assembly-CSharp.dll` و`Assembly-CSharp-firstpass.dll`).
- `Metadata+ill2cpp.zip` (24,035,455 bytes؛ يتضمن `libil2cpp.so` و`global-metadata.dat`).

بصمات الملفات الثنائية بعد فك الأرشيف:
- `global-metadata.dat`: `072b7ce38b12a6d6f5afd6ccca0cc7740c565ee3cf3172db9fdb9c34571bfd69`.
- `libil2cpp.so`: `a9e906ffc9076272f9a7b885fcccb1c3f4cc83c6245a90b04a7db6b3fbb96f35`.

ما تثبته هذه الخريطة:
- ربط GUIDات مشهد Launcher بملفات stub المطابقة.
- تطابق أسماء الأنواع وTypeDefIndex والوراثة والحقول/تواقيع الدوال مع تفريغ `types.cs`.

ما لا تثبته:
- أن دوال `types.cs` مطابقة بايتًا للتعليمات في المكتبة الثنائية.
- أن DLLs المستعادة مكتبات runtime صالحة لإضافتها إلى مشروع Unity.
- أن ملفات المشاهد الـ2,520 الرقمية تمثل تدفق لعب معروفًا.
- أن سلوك العميل أو الخادم قد استُعيد.

**قاعدة العمل:** لا نغيّر GUIDات المشاهد أو Build Settings ولا نستبدل stubs قبل مطابقة كل مرجع مع serialized data الأصلية والتحقق من عناوين ARM في المكتبة الثنائية.


## Scene hierarchy inspection
The scene inventory now parses Unity Transform (class ID 4) and RectTransform (class ID 224) documents. It records per-scene root GameObjects, transform counts, maximum hierarchy depth, GameObjects without a transform, and broken parent references.

The parser follows transform-parent IDs from serialized scene text; it does not infer scene semantics from numeric filenames. Root names and object names are evidence for manual classification, not proof that a scene is a playable level or a runtime loading unit.


## Scene streaming architecture report
تم توثيق نتائج تصنيف جذور المشاهد الإحداثية ومطابقتها مع الأنواع المستعادة في docs/SCENE_STREAMING_ARCHITECTURE_AR.md. تتضمن الملاحظة حدود ما نعرفه عن أسماء LS/PS/SS، ولا تفترض توسعتها أو ترتيب تحميلها.


## Scene streaming disassembly follow-up
تم تتبع `SceneNameToPos` و`CheckPositionTiles` و`SceneUnloading` و`ResourceManager.StartLoadingSceneAsync` داخل ARM binary؛ تفاصيل التحقق موجودة في `docs/SCENE_STREAMING_ARCHITECTURE_AR.md`. تم التمييز بين ما تثبته التعليمات وما لا يزال يتطلب تعيين helper functions.

## Scene streaming roots from map scene YAML
Direct YAML inspection of `level5.unity` and `level7.unity` found `Streamer_LS`, `Streamer_PS`, `Streamer_SS`, and `Streamer_AS` at the same local position `(76.655, 0.72, 86.73)`. The first three MonoBehaviours are enabled; the `Streamer_AS` GameObject is active but its MonoBehaviour is disabled. All four component references use the repeated unresolved GUID; therefore this is not a verified mapping to `WorldStreamer.Streamer`. See `docs/SCENE_STREAMING_ARCHITECTURE_AR.md`.
## SC_* prefab reference scan
CI run #26 scanned 11,396 text/serialized assets and found no occurrence of the eight SC_* prefab meta GUIDs in modern, legacy, or other serialized GUID fields. This is a property of the available text export, not proof that the templates are never loaded at runtime. The two MonoBehaviour type identities remain unconfirmed because their script GUIDs are the repeated AssetRipper fallback value.
## Candidate scene-streaming component map
See `docs/SCENE_STREAMING_ARCHITECTURE_AR.md` for a structured hypothesis table mapping Streamer_* roots to WorldStreamer.Streamer, SC_* prefab component pairs to SceneCollection + SceneCollectionExt, and coordinate roots to SceneSplitManager. This is not confirmed MonoScript identity; the extracted components share the missing AssetRipper fallback GUID.
## Original MonoScript PathID mapping
Direct parsing of the APK's globalgamemanagers.assets recovered 5,486 MonoScript objects. Exact script definitions for this subsystem are: SceneCollection=PathID 1477, SceneCollectionExt=964, SceneSplitManager=330, SceneSplitterSettings=1603, and WorldStreamer.Streamer=3002 (all in Assembly-CSharp.dll).
A cross-file check in sharedassets0.assets resolved its scriptTypes entry (external index 1, PathID 1664) to UIAtlas in Assembly-CSharp-firstpass.dll. This validates the external-file/PathID resolution method. The map-cell and SceneCollection object instances themselves still require OBB serialized assets; see docs/SCENE_STREAMING_ARCHITECTURE_AR.md.

## SceneSplit serialization note
`SceneSplit` is a `[Serializable]` data class (TypeDefIndex 13676), not a MonoBehaviour, and has no MonoScript PathID. It is serialized inline in `WorldStreamer.Streamer.splits : SceneSplit[]`. MonoScript PathIDs apply to the owning MonoBehaviours such as `WorldStreamer.Streamer` (3002), `SceneCollection` (1477), and `SceneCollectionExt` (964). See `docs/SCENE_STREAMING_ARCHITECTURE_AR.md`.
