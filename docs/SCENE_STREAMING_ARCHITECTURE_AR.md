# بنية Scene Streaming في FF Nova Space

**المصدر:** جرد ملفات Unity النصية + تفريغ IL2CPP types.cs لإصدار FF 1.62.2
**النطاق:** تحديد وحدات المشهد ذات الجذور الإحداثية وكيف يرتبط شكلها بنظام WorldStreamer.

## 1. نتائج الجرد

| المقياس | النتيجة |
|---|---:|
| ملفات المشاهد | 2,521 |
| GameObjects | 186,749 |
| Transform/RectTransform | 186,749 |
| جذور GameObject | 2,607 |
| مشاهد ذات جذر واحد بالضبط | 2,494 |
| مشاهد ذات أكثر من جذر | 27 |
| عمق hierarchy الوسيط | 3 |
| أقصى عمق | 13 |
| GameObjects بلا Transform | 0 |
| parent references مكسورة | 0 |

### جذور الإحداثيات

| النمط | عدد الجذور | عدد المشاهد | إحداثيات X/Z فريدة |
|---|---:|---:|---:|
| LS_xN_zN | 1,499 | 1,499 | 1,073 |
| SS_xN_zN | 643 | 643 | 610 |
| PS_xN_zN | 338 | 338 | 246 |
| **المجموع** | **2,480** | **2,480** | — |

أمثلة مباشرة من YAML:
- level1458.unity ← LS_x0_z0
- level1000.unity ← SS_x13_z22
- level100.unity ← PS_x13_z-2

هذه أسماء كائنات جذر حقيقية من ملفات المشاهد، وليست أسماء استنتجناها من رقم الملف.

## 2. دليل من types.cs

### WorldStreamer.Streamer — TypeDefIndex 13690
حقول مهمة:
- sceneCollection و SceneSplit[] splits.
- loadingRange و loadingRangeMin و deloadingRange.
- positionCheckTime و destroyTileDelay.
- maxParallelSceneLoading و sceneLoadWaitFrames.
- player و loadedScenes و scenesArray.
- حالة tilesToLoad و tilesLoaded.

دوال ذات صلة:
- CheckIsInStreamerRange(Vector3).
- CheckPositionTiles().
- SceneUnloading().
- UnloadAllScenes().
- UnloadUnUsedAssets().
- SceneNameToPos(SceneCollection, string, ...).

### SceneCollection — TypeDefIndex 13674
- prefixName و prefixScene و path و names.
- مفاتيح xSplitIs/ySplitIs/zSplitIs.
- أحجام X/Y/Z وحدود التقسيم لكل محور.

### SceneSplit — TypeDefIndex 13676
- posX و posY و posZ.
- sceneName و sceneGo و loaded.
- حدود الحركة/التفريغ و sceneNameID و sceneBuildID.

### StreamerFacade — TypeDefIndex 13699
- LoadSceneAsync.
- GetStreamSceneAB.
- NotifySceneEvent.
- RegistStreamer و UnRegistStreamer و AddStreamer و StopAllStreamer.

### ResourceManager
- GetSceneStreamABPath.
- IsResourceUseStreamAB.
- StartLoadingSceneAsync.
- UnloadSceneAsync.

## 3. الاستنتاج

الأسماء الإحداثية للجذور LS/PS/SS تتوافق مع وجود نظام تقسيم وتحميل مكاني للمشاهد في الأنواع المستعادة. كما أن حقول SceneCollection و SceneSplit تتضمن معلومات الأسماء والإحداثيات وحدود التحميل والتفريغ.

هذا يجعل التفسير الأقوى أن معظم ملفات levelN.unity هي وحدات مشهد مجزأة تُحمّل وتُفرّغ وفق موقع اللاعب ومدى التحميل، وليست 2,520 شاشة لعب مستقلة.

**لم نثبت بعد:**
- التوسعة النصية للاختصارات LS/PS/SS.
- علاقة كل مجموعة بخريطة أو نمط لعب معين.
- ترتيب التحميل الفعلي، أو المسار الكامل من Launcher إلى أول مشهد streamed.
- هوية الـMonoBehaviour ذي GUID المكرر؛ لا يجوز تسميته SceneSplitManager دون دليل ربط.


## 4. تحقق مسار التنفيذ داخل ARM binary

تم فحص الدوال التالية داخل نسخة `libil2cpp.so` المطابقة باستخدام LLVM disassembler على ARMv7.

### SceneNameToPos — `0x01B31ED4–0x01B32318`

- يصفّر المؤشرات الثلاثة الممررة كمخرجات X/Y/Z في بداية الدالة.
- يقرأ `SceneCollection.prefixScene` من الإزاحة `+0x10` من كائن المجموعة.
- يعالج اسم المشهد عبر دوال مساعدة ثم يمر على أجزاء نصية.
- يفحص الحرف الأول من كل جزء مقابل ASCII `120` (`x`)، `121` (`y`)، و`122` (`z`).
- عند تطابق العلامة، يستدعي دالة مساعدة ويكتب الناتج في مؤشر الإحداثي الموافق.

هذا يؤكد أن الدالة تتعرف إلى علامات المحاور داخل اسم المشهد وتملأ مخرجات منفصلة للإحداثيات. لم يتم تعيين كل helper native إلى اسم managed مؤكد؛ لذلك لا نزعم أن تفاصيل split/parse الداخلية مستعادة بالكامل.

### CheckPositionTiles — `0x01B2CAD4–0x01B2D310`

- يقرأ `sceneCollection` من `Streamer`، ثم يقرأ أحجام تقسيم X/Y من حقول المجموعة.
- يحتوي على عمليات تحويل وقسمة رقمية لحساب موضع الخلايا من متجه الموضع.
- يستدعي `Streamer.UpdateRange` عند `0x01B2803C`.
- يستدعي `StreamerFacade.DispatchVisibleEnvent` عند `0x017769E8` لإرسال نطاق الرؤية.
- يستدعي helper داخليًا عند `0x01B2E3FC`.

### SceneUnloading — `0x01B2F1D8–0x01B30474`

- يستدعي `GameConfig.IsUnloadEmbeddedSceneObjects` عند `0x010E70C4`.
- يستدعي `StreamerFacade.NotifySceneEvent` عند `0x01776354`.
- يستدعي `Streamer.UnloadAssets` عند `0x01B30B7C`.

### ResourceManager scene load

`ResourceManager.StartLoadingSceneAsync(ResourceID)` عند `0x01F86C18` يحلّ مورد المشهد أولًا عبر معلومات المورد، ثم يمرر المسارات إلى overload الخاص بـ`StartLoadingSceneAsync(string scenePath, string abPath, LoadSceneMode, ...)` عند `0x01F85F04`.

## 5. مشاهد التجميع وجذور Streamer

تم فحص YAML مباشرة لمشهدي `Assets/Scenes/level5.unity` و`Assets/Scenes/level7.unity` باستخدام Git blob content (وليس عينات من أسماء الجذور فقط). في كليهما ظهرت كائنات منفصلة بالأسماء التالية:

| GameObject | Transform local position | GameObject active | MonoBehaviour enabled |
|---|---|---|---|
| `Streamer_LS` | `(76.655, 0.72, 86.73)` | نعم | نعم |
| `Streamer_PS` | `(76.655, 0.72, 86.73)` | نعم | نعم |
| `Streamer_SS` | `(76.655, 0.72, 86.73)` | نعم | نعم |
| `Streamer_AS` | `(76.655, 0.72, 86.73)` | نعم | لا |

في `level5` و`level7`، مكوّن MonoBehaviour لكل كائن من هذه الكائنات يشير إلى GUID الاحتياطي نفسه:

`0000000deadbeef15deadf00d0000000`

**تمييز مهم:** `GameObject.m_IsActive = 1` لا يعني أن مكوّن السكريبت نفسه يعمل؛ في `Streamer_AS` كائن GameObject فعّال، لكن `MonoBehaviour.m_Enabled = 0`.

تحتوي المشاهد أيضًا على GameObjects باسم `scene_not_in_streamer`. يظهر هذا كاسم تنظيمي في ملفات المشهد، لكنه لا يكفي وحده لتحديد قواعد التحميل أو نوع السكريبت.

### ما نستطيع استنتاجه

- توجد في مشاهد التجميع أربعة GameObjects مسماة بحسب مجموعات `Streamer_*`، ثلاثة منها تحمل مكونات MonoBehaviour مفعّلة في المثالين المفحوصين.
- الإحداثي المحلي المشترك لهذه الكائنات متطابق في المثالين.
- يتوافق هذا التنظيم مع وجود `WorldStreamer.Streamer` و`SceneCollection` و`SceneSplit` في `types.cs`، لكنه لا يثبت أن GUID الاحتياطي يعود إلى `WorldStreamer.Streamer`.
- لا نوسّع LS/PS/SS/AS إلى كلمات كاملة؛ لم نعثر على تعريف موثوق للاختصارات.

## 6. حدود الاستنتاج

- لا يمكن حاليًا تعيين GUID الاحتياطي المتكرر إلى نوع managed محدد؛ فهو مستخدم أيضًا على جذور خلايا المشاهد.
- ملفات YAML الناتجة عن AssetRipper فقدت مراجع السكريبت الأصلية بسبب GUID الاحتياطي، لكن ملفات OBB SerializedFile الأصلية احتفظت بمراجع PPtr وحقول هذه المكونات. استُعيدت إعدادات SceneCollection وSceneCollectionExt وWorldStreamer.Streamer لمشهدي التجميع level5 وlevel7 مباشرة من bin/Data.
- استُعيدت بنية خلايا PVP_AlphaIsland من 26 حمولة أصلية لـSceneSplitManager. لكن لم يظهر WorldStreamer.Streamer أو SceneCollection/SceneCollectionExt في level36 أو sharedassets36.assets أو الاعتماديات المباشرة الـ158 المفحوصة؛ لذلك ما زال مسار التحميل وقت التشغيل غير محسوم.
- التحقق من بدايات الدوال لا يثبت كامل أجسامها أو كل helper calls.

## 7. المسار التالي

1. فحص جميع ملفات YAML التي تحمل جذور `Streamer_*` واستخراج GUID وحالة المكوّن وموضعه.
2. اكتمل استرداد SceneCollection وSceneCollectionExt لمشهدي Paradise وNeoParadise، كما استُعيدت أسماء وإحداثيات وأحجام خلايا AlphaIsland الـ26 من SceneSplitManager.
3. تمت مطابقة names[] مع buildIndex[] في الخريطتين، ثم مطابقة جميع المسارات الـ2,454 مع data/original_build_scene_index.csv دون اختلاف.
4. الخطوة التالية هي تتبع من يستدعي تحميل خلايا AlphaIsland (Build Index 2494–2519)؛ فـSceneSplitManager يعرّف هندسة الخلية، لكنه ليس بحد ذاته دليلًا على مدير التحميل.

## 8. قوالب SC_LS / SC_PS / SC_SS / SC_AS

تم فحص الأصول الأربعة مباشرة مع ملفات .meta:

| Prefab | GUID للأصل | GameObjects | Transform | MonoBehaviours |
|---|---|---:|---:|---:|
| SC_LS.prefab | adec7497499787f47aafe98dec2a160b | 1 | 1 | 2 |
| SC_PS.prefab | edfc5460dbc58ad4596507fa38d53264 | 1 | 1 | 2 |
| SC_SS.prefab | ce7c463e55ae3bd4d9a3dae3441bd958 | 1 | 1 | 2 |
| SC_AS.prefab | 25dfdd47ea0a8ee489d47a1f61ed4b13 | 1 | 1 | 2 |

توجد نسخ _0 للأربعة؛ محتوى كل نسخة مطابق بايتًا للـPrefab المقابل، لكن ملف .meta الخاص بها يحمل GUID مختلفًا. جميع مكونات MonoBehaviour في هذه القوالب تستخدم GUID المفقود نفسه 0000000deadbeef15deadf00d0000000.

### تعيين الأدوار المحتملة من بنية الأنواع

في types.cs، كل من SceneCollection (TypeDefIndex 13674) وSceneCollectionExt (13675) يرث MonoBehaviour. ويحتوي SceneCollection على prefixName وprefixScene وpath وnames وإعدادات التقسيم X/Y/Z والأحجام والحدود؛ بينما يحتوي SceneCollectionExt على buildIndex[].

كون كل SC prefab يحتوي بالضبط على مكوّني MonoBehaviour يجعل مطابقة المكوّنين مع SceneCollection وSceneCollectionExt فرضية بنيوية قوية، لكنها غير مؤكدة: GUIDات السكريبت المفقودة تمنع إثبات ترتيب المكوّنين أو هوية كل واحد منهما. لا نكتب هذه الأنواع داخل المشروع قبل استعادة الربط.

### نتيجة فحص GUID الموسّع

في تشغيل CI رقم 26 فُحصت 11,396 مادة نصية/مهيكلة داخل Assets، وشملت المشاهد والـPrefabs والمواد والأصول النصية الشائعة. لم يظهر أي GUID من GUIDات الـ63 Prefab في الحقول المفحوصة: صفر m_SourcePrefab حديث، وصفر حقول Prefab قديمة مثل m_PrefabParentObject، وصفر حقول GUID أخرى. بالتالي لم تُكتشف أي إحالة GUID مباشرة لهذه الـPrefabs في التصدير النصي الحالي.

**هذا لا يثبت أن الـPrefabs غير مستخدمة وقت التشغيل.** قد يكون AssetRipper قد فكّ الربط ونسخ محتوى الـPrefab إلى المشهد، أو قد تُحمّل الأصول عبر ResourceManager/AssetBundle أو معرّفات موارد لا تحتفظ بGUID في YAML. اسم التقرير يحدد فقط نطاق فحص GUID داخل الملفات النصية المتاحة، ولا يصدر حكمًا على الاستخدام runtime.

## 9. خريطة الأدوار المرشّحة لمكوّنات Scene Streaming

هذه المطابقة مبنية على أسماء GameObjects وبنية ملفات Prefab وحقول الأنواع في types.cs. هي خريطة هندسية مرشّحة تساعد على توجيه الاستعادة، وليست ربطًا نهائيًا لأن كل هذه المكوّنات تشير إلى GUID AssetRipper الاحتياطي.

| الأصل/الكائن في Unity | البنية المرصودة | النوع المرشح في types.cs | سبب الترشيح | الثقة |
|---|---|---|---|---|
| Streamer_LS / PS / SS / AS | كائنات Streamer في level5 وlevel7 مع PPtr فعلي إلى SceneCollection | WorldStreamer.Streamer (13690؛ MonoScript PathID 3002) | تم حل m_Script من SerializedFile الأصلي وقراءة sceneCollection PPtr إلى ملفات sharedassets المناسبة | مؤكدة في level5 وlevel7 |
| SceneCollection / SceneCollectionExt | مكوّنان فعليان في sharedassets5.assets وsharedassets7.assets مرتبطان بنفس GameObject | SceneCollection (13674؛ PathID 1477) + SceneCollectionExt (13675؛ PathID 964) | حلّ MonoScript PPtrs ثم مطابقة m_GameObject وقراءة names[] وbuildIndex[] من الحمولة الثنائية | مؤكدة في الخريطتين |
| AlphaIsland PS/LS/SS cells | 26 SceneSplitManager components استُخرجت من ملفات level2494–2519 الأصلية | SceneSplitManager (13677؛ MonoScript PathID 330) | حلّ PPtr الأصلي وقراءة الحقول sceneName/color/position/size من الحمولة الثنائية، مع مطابقة جميع القيم مع Build Settings | مؤكدة في خلايا AlphaIsland الـ26 |
| scene_streamer / Scene | جذور/كائنات تنظيمية في بعض مشاهد التجميع | SceneSplitterSettings (13678) أو مكوّن إعداد مشهد آخر | النوع يحمل scenesPath وprefabPath وrecordPath؛ لا يوجد حتى الآن دليل كافٍ لربطه بهذه الكائنات | ضعيفة/غير محسومة |

### حدود هذه الخريطة

- تظل مراجع MonoBehaviour في YAML المصدّر من AssetRipper مستخدمة لـGUID الاحتياطي 0000000deadbeef15deadf00d0000000، لكن ذلك لا يمنع حلّ الأنواع من SerializedFile الأصلي عبر APK MonoScript catalogue.
- لا يزال ترتيب المكوّنين في SC prefabs النصية غير مثبت بالـGUID المفقود؛ أما مكوّنات الخريطتين الأصلية في sharedassets5/7.assets فقد عُرفت هويتها من m_Script PPtrs الأصلية.
- SceneSplitManager مرشح منطقي لجذر الخلية، لكنه لا يثبت أن كل جذر coordinate في النسخة المستخرجة يحتوي هذا النوع.
- لا تُستبدل GUIDs في YAML ولا تُولّد سكريبتات بديلة تلقائيًا؛ لم نثبت بعد ربط كل مكوّن من المشاهد المصدّرة، وخاصة قوالب SC والطبقات الأخرى.

## 10. نتيجة فحص GUID للـPrefab بعد توسيع النطاق

في CI run #28 فُحصت 11,396 مادة نصية/مهيكلة تحت Assets، ووجد الفاحص 63 Prefab assets و8 من قوالب SC_*. لم يُعثر على أي ظهور لـGUIDات هذه الـPrefabs في الحقول النصية: 0 m_SourcePrefab، و0 legacy prefab fields، و0 other GUID fields. هذا يعني غياب المراجع المباشرة في التصدير النصي المتاح، ولا يعني أن الأصول غير مستخدمة وقت التشغيل؛ يمكن أن تكون الروابط قد فُكّت أثناء التصدير أو أن التحميل يجري بمعرّفات موارد/AssetBundles.


## 11. استعادة جدول MonoScript الأصلي من APK Data

تمت قراءة ملف globalgamemanagers.assets الأصلي من حزمة FF1622_APK_Data_ready.zip، وليس من ملفات C# الوهمية الناتجة عن التصدير.

| الخاصية | النتيجة |
|---|---:|
| Unity version | 2018.4.11f1 |
| SerializedFile format | 17 |
| Target platform | Android (13) |
| TypeTree | معطّل |
| MonoScript objects | 5,486 |
| PathID فريد | 5,486 |

### PathID للأنواع المتعلقة بتقسيم المشاهد

| النوع | Namespace | Assembly | MonoScript PathID | TypeDefIndex في types.cs |
|---|---|---|---:|---:|
| SceneCollection | (global) | Assembly-CSharp.dll | 1477 | 13674 |
| SceneCollectionExt | (global) | Assembly-CSharp.dll | 964 | 13675 |
| SceneSplitManager | (global) | Assembly-CSharp.dll | 330 | 13677 |
| SceneSplitterSettings | (global) | Assembly-CSharp.dll | 1603 | 13678 |
| WorldStreamer.Streamer | WorldStreamer | Assembly-CSharp.dll | 3002 | 13690 |

هذه PathIDs تخص كائنات MonoScript الأصلية في globalgamemanagers.assets. وهي ليست PathIDs لمكوّنات المشهد أو للـGameObjects نفسها.

### تحقق مرجعي مستقل بين ملفين

في sharedassets0.assets يوجد MonoBehaviour واحد. جدول scriptTypes يربطه بالملف الخارجي رقم 1 وبـPathID 1664. الملف الخارجي الأول اسمه globalgamemanagers.assets، وPathID 1664 يحل إلى UIAtlas ضمن Assembly-CSharp-firstpass.dll.

هذا يثبت أن طريقة حل local_file_index + local_path_id + ترتيب externals تعمل على بيانات اللعبة الأصلية.

### توزيع MonoScript حسب التجميعة

| Assembly | Count |
|---|---:|
| Assembly-CSharp.dll | 5,037 |
| Assembly-CSharp-firstpass.dll | 226 |
| UnityEngine.UI.dll | 82 |
| Unity.TextMeshPro.dll | 56 |
| UnityEngine.Networking.dll | 28 |
| UnityEngine.Timeline.dll | 26 |
| بقية التجميعات | 31 |

### حدود ما استُعيد حتى الآن

- استعدنا تعريفات MonoScript وأسماء الأنواع وPathIDs الأصلية من APK Data.
- استُعيدت قيم حقول SceneCollection وSceneCollectionExt وWorldStreamer.Streamer لمشهدي PVP_Paradise وPVP_NeoParadise من level5/7 وsharedassets5/7.assets. مصفوفة Streamer.splits[] كانت فارغة في كائنات الجذر الثمانية التي فُحصت.
- sharedassets0.assets في APK ملف تمهيدي صغير، بينما بيانات تكوين الخريطتين وُجدت في sharedassets5.assets وsharedassets7.assets ضمن OBB.
- ملفات OBB الثنائية موجودة في المستودع تحت bin/Data؛ نجح CI في قراءة level5, level7, sharedassets5.assets, وsharedassets7.assets، كما فحص level36 وsharedassets36.assets لتحديد حدود حالة AlphaIsland.
- أتاح الجمع بين APK MonoScript catalogue وOBB SerializedFiles حلّ PPtrs الأصلية لخريطتي Paradise وNeoParadise. ما زال تعميم الربط على كل prefab/mode والبحث عن إعداد AlphaIsland عملًا منفصلًا.

### نتيجة استعادة حقول OBB

لم نعد بحاجة إلى افتراض أن AssetRipper وحده سيعيد ربط هذه المكونات. يقرأ محلّل tools/ffnova_apk_assets_audit.py الحمولة الثنائية الأصلية، ويحلّ Script PPtrs باستخدام كتالوج APK، ثم يحلّ sceneCollection PPtr باستخدام جدول externals في كل ملف. اجتاز هذا المسار CI وأنتج فهرس المشاهد أدناه. بقيت AlphaIsland خارج الربط حتى الآن.

## 11. تمييز MonoScript عن SceneSplit

هناك فرق بنيوي مهم عند قراءة الـSerializedFile:

- `SceneCollection` و`SceneCollectionExt` و`SceneSplitManager` و`SceneSplitterSettings` و`WorldStreamer.Streamer` هي أنواع `MonoBehaviour`. لذلك لها MonoScript PPtrs يمكن ربطها بـPathID من كتالوج `globalgamemanagers.assets`.
- `SceneSplit` (TypeDefIndex 13676) هو `[Serializable]` class عادي، وليس `MonoBehaviour`. لذلك لا يوجد له MonoScript PathID مستقل. يُسلسل كعنصر داخل مصفوفة `WorldStreamer.Streamer.splits : SceneSplit[]`.

حقول `SceneSplit` كما في `types.cs`:

| Field | Offset |
|---|---:|
| `posX`, `posY`, `posZ` | `0x08`, `0x0C`, `0x10` |
| `sceneName` | `0x14` |
| `sceneGo` | `0x18` |
| `loaded` | `0x1C` |
| `posXLimitMove`, `xDeloadLimit` | `0x20`, `0x24` |
| `posYLimitMove`, `yDeloadLimit` | `0x28`, `0x2C` |
| `posZLimitMove`, `zDeloadLimit` | `0x30`, `0x34` |
| `sceneNameID`, `sceneBuildID` | `0x38`, `0x3C` |

وعليه، عند قراءة OBB/serialized scene نحتاج إلى:

1. حلّ `m_Script` للـStreamer MonoBehaviour إلى PathID `3002`.
2. قراءة الـfield `splits` كـarray من كائنات `SceneSplit` المتسلسلة، لا كـPPtr إلى MonoScript.
3. قراءة `sceneCollection` كـPPtr منفصل إلى MonoBehaviour من نوع `SceneCollection`، ثم حلّ مصفوفة `buildIndex[]` عبر `SceneCollectionExt`.

هذا التمييز يمنع خطأ شائعًا: البحث عن MonoScript باسم `SceneSplit` رغم أن هذا النوع لا يملك MonoScript object أصلًا.


## 12. استعادة إعدادات Scene Streaming من OBB SerializedFiles

في CI run 44630901979 (نجاح)، جرى تحليل ملفات level5 وlevel7 وsharedassets5.assets وsharedassets7.assets بعد حلّ Script PPtrs إلى MonoScript catalogue من APK. كما فُحص level36 وsharedassets36.assets لتحديد ما إذا كان AlphaIsland يستخدم البنية نفسها.

### روابط المكوّنات الأصلية

| مصدر المشهد | Streamer PathID | SceneCollection PathID | ملف المجموعة |
|---|---:|---:|---|
| level5 — PVP_Paradise | 5302 | 639 (PS) | sharedassets5.assets |
| level5 — PVP_Paradise | 5313 | 638 (LS) | sharedassets5.assets |
| level5 — PVP_Paradise | 5314 | 641 (AS) | sharedassets5.assets |
| level5 — PVP_Paradise | 5366 | 640 (SS) | sharedassets5.assets |
| level7 — PVP_NeoParadise | 3863 | 597 (AS) | sharedassets7.assets |
| level7 — PVP_NeoParadise | 3887 | 595 (LS) | sharedassets7.assets |
| level7 — PVP_NeoParadise | 3917 | 594 (SS) | sharedassets7.assets |
| level7 — PVP_NeoParadise | 3925 | 596 (PS) | sharedassets7.assets |

في كل حالة، تم حلّ WorldStreamer.Streamer.sceneCollection عبر file_id ثم جدول externals، ثم مطابقة PathID إلى كائن SceneCollection الأصلي. كما جرى إقران SceneCollectionExt بمكوّن SceneCollection عبر تطابق m_GameObject.

### إعدادات الخريطتين المستعادة

| الخريطة | الطبقة | names[] | buildIndex[] | المجال | حجم الخلية X/Z |
|---|---|---:|---:|---:|---:|
| PVP_Paradise | PS | 179 | 179 | 40–218 | 100 / 100 |
| PVP_Paradise | LS | 752 | 752 | 219–970 | 50 / 50 |
| PVP_Paradise | SS | 332 | 332 | 971–1302 | 30 / 30 |
| PVP_Paradise | AS | 0 | 0 | — | 30 / 30 |
| PVP_NeoParadise | PS | 155 | 155 | 1303–1457 | 100 / 100 |
| PVP_NeoParadise | LS | 737 | 737 | 1458–2194 | 50 / 50 |
| PVP_NeoParadise | SS | 299 | 299 | 2195–2493 | 30 / 30 |
| PVP_NeoParadise | AS | 0 | 0 | — | 30 / 30 |

في الطبقات ذات الخلايا، xSplitIs=true وzSplitIs=true وySplitIs=false. كل قوائم names[] تطابق أطوال buildIndex[]، وجميع مؤشرات البناء فريدة ومتتابعة داخل كل خريطة. طابقت أسماء المشاهد ومساراتها الأصلية صفوف Build Settings الـ2,454 دون اختلاف واحد.

### قيم WorldStreamer

- جميع كائنات Streamer الثمانية التي فُحصت streamerActive=true؛ مكوّن AS في Paradise وNeoParadise معطّل (m_Enabled=false) ومجموعتاهما فارغتان.
- splits[] فارغة في الثمانية؛ لذلك بيانات الخلايا التي استعدناها موجودة في SceneCollection.names[] وSceneCollectionExt.buildIndex[]، ولا ينبغي الخلط بينها وبين مصفوفة Streamer.splits[].
- إعدادات Streamer القياسية في LS/SS/AS: مدى تحميل وتفريغ (2,0,2)، positionCheckTime=0.1، destroyTileDelay=3، maxParallelSceneLoading=3، وsceneLoadWaitFrames=3.
- PS في المشهدين معاينة (isPreviewLayer=true) بمدى (8,0,8)، وmaxParallelSceneLoading=10، وsceneLoadWaitFrames=1.
- loadingMaxY يساوي 260 في LS، و150 في SS/AS، وصفر في PS المعاينة.

### حدّ الاستعادة: PVP_AlphaIsland

ملف Build Settings يثبت وجود 26 خلية لـPVP_AlphaIsland (PS=4، LS=10، SS=12؛ Build Index 2494–2519). لكن الفحص المباشر لـlevel36 (مشهد الجذر PVP_AlphaIsland) وجد 469 MonoBehaviour، ولم يظهر بينها WorldStreamer.Streamer أو SceneCollection أو SceneCollectionExt. كما يحتوي sharedassets36.assets على ثلاثة MonoBehaviour من نوع EnvWeatherPreset فقط، ولا يحتوي أنواع تكوين البث المذكورة.

لذلك لا نعدّ إعداد AlphaIsland مستعادًا بعد. الاحتمالات المتبقية تشمل اعتمادًا على ملف sharedassets آخر/AssetBundle ذي اسم Hash أو مسار إعداد مختلف؛ يلزم تتبع PPtrs والاعتماديات بدل افتراض أن sharedassets36.assets يحوي الإعداد.

### تقارير CI الناتجة

يحتوي Artifact ffnova-apk-unity-asset-audit على:
- FFNOVA_SCENE_STREAMING_CONFIG.json — الحقول الأصلية وملخص كل مجموعة وروابط Streamer.
- FFNOVA_SCENE_STREAMING_SCENE_INDEX.csv — 2,454 صفًا تربط الاسم بمسار Build Settings وBuild Index.
- FFNOVA_SCENE_STREAMING_STREAMERS.csv — إعدادات كائنات Streamer.
- ملفات حمولة المكوّنات الثنائية وكتالوج MonoScript وبيانات تدقيق PPtrs.

لم تتغير أصول OBB أو APK أثناء هذا التحليل؛ كل الملفات المعاد تكوينها والتقارير وُضعت في مجلد إخراج CI مؤقت.

## 10. استرداد تقسيم AlphaIsland من الحمولة الأصلية

تم فحص مشهد الجذر \`level36\` ومشهدي الخلايا الـ26 المحددة في Build Settings، مع تتبع الاعتماديات الخارجية المباشرة ذات الأسماء المشفّرة. لم تظهر مكوّنات \`WorldStreamer.Streamer\` أو \`SceneCollection\` في \`level36\` أو \`sharedassets36.assets\` أو ملفات الاعتماديات المباشرة الـ158 التي حُلّلت بنجاح.

في المقابل، تحتوي كل خلية من \`level2494\` إلى \`level2519\` على مكوّن MonoBehaviour واحد من النوع \`SceneSplitManager\`، وتم حل مرجع MonoScript الأصلي إلى PathID 330 / TypeDefIndex 13677. استُخرجت الحمولة الثنائية للمكوّن وفُكّت الحقول دون الاعتماد على YAML الذي أنشأه AssetRipper.

### الحقول المستعادة والتحقق

| الطبقة | عدد الخلايا | الحجم X × Y × Z | تحقق الإحداثيات |
|---|---:|---|---|
| PS | 4 | 100 × 100 × 100 | ناجح |
| LS | 10 | 50 × 100 × 50 | ناجح |
| SS | 12 | 30 × 100 × 30 | ناجح |
| **المجموع** | **26** | — | **26/26** |

- تم استرداد \`sceneName\` و\`color\` و\`position\` و\`size\` لكل مكوّن.
- جميع أسماء الخلايا الـ26 تطابق أسماء Build Settings عند الفهارس 2494–2519.
- قاعدة الموضع المرصودة متسقة مع الاسم: \`position.x = gridX × cellWidth\` و\`position.z = gridZ × cellDepth\`، مع \`position.y = 0\`.
- كل حمولة استُهلكت حتى آخر بايت، وجميع المكوّنات مفعّلة، ولا توجد أسماء أو Build Indices مكررة.
- حدود مواضع مراكز الخلايا: X من -100 إلى 150، وZ من -200 إلى 60.

### دلالة النوع وحدودها

يحمل \`SceneSplitManager\` حقول تعريف هندسية (\`sceneName\`, \`color\`, \`position\`, \`size\`). نطاق \`Start()\` في metadata لا يتجاوز أربع بايتات، بينما \`OnDrawGizmosSelected()\` يملك نطاقًا منفصلًا أطول؛ وهذا يتفق مع كونه مكوّنًا لعرض/تحديد حدود الخلايا في المحرر، وليس دليلًا كافيًا على أنه مدير التحميل وقت التشغيل.

لذلك نعد هندسة خلايا AlphaIsland مستردة ومتحققًا منها، لكننا لا ننسب التحميل الديناميكي إلى \`SceneSplitManager\` دون العثور على المستهلك أو المستدعي الفعلي. المخرجات الآلية الجديدة هي:

- \`FFNOVA_ALPHAISLAND_SCENE_SPLITS.json\`
- \`FFNOVA_ALPHAISLAND_SCENE_SPLITS.csv\`

