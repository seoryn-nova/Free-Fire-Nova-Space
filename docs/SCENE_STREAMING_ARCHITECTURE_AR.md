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

## 4. المسار التالي

1. استخراج بيانات SceneCollection وSceneSplit المتسلسلة من مشاهد التجميع الأساسية.
2. استخراج إحداثيات كل خلية LS/PS/SS ومقارنتها مع sceneName وsceneBuildID في مراجع المشاهد.
3. تحليل WorldStreamer.Streamer.CheckPositionTiles وSceneNameToPos وResourceManager.StartLoadingSceneAsync في ARM binary.
4. بناء خريطة تحميل موثقة من المشهد الأساسي إلى خلايا البث، دون تغيير GUIDs أو Build Settings قبل استكمال الربط.