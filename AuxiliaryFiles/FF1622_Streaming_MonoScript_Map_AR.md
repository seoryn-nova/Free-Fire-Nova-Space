# خريطة MonoScript الأصلية لنظام Scene Streaming — Free Fire 1.62.2

## المصدر والتحقق

تمت قراءة `globalgamemanagers.assets` من حزمة APK Data الأصلية، باستخدام محلّل محدود لملفات Unity SerializedFile v17 مع TypeTree معطّل. لم تُعدّل الملفات الثنائية المصدرية.

| الخاصية | القيمة |
|---|---|
| Unity | `2018.4.11f1` |
| SerializedFile format | `17` |
| Target platform | Android (`13`) |
| MonoScript objects | `5,486` |
| Unique MonoScript PathIDs | `5,486` |
| SHA-256 لـ `globalgamemanagers.assets` | `2177d1a49c99e4f35c0726ab9e0b2f243c1a6695f91f12e2c6c36158fa93fe11` |

## PathIDs المؤكدة للأنواع المستهدفة

| النوع | Namespace | Assembly | MonoScript PathID | TypeDefIndex في `types.cs` | Properties Hash |
|---|---|---|---:|---:|---|
| `SceneCollection` | (global) | `Assembly-CSharp.dll` | `1477` | `13674` | `ca4b9647cc39949ca1642dffab413202` |
| `SceneCollectionExt` | (global) | `Assembly-CSharp.dll` | `964` | `13675` | `3e97c82d03fb760843c1b5ae4708a2dc` |
| `SceneSplitManager` | (global) | `Assembly-CSharp.dll` | `330` | `13677` | `a9029f3fb1ca07268b25aeea51a25b7e` |
| `SceneSplitterSettings` | (global) | `Assembly-CSharp.dll` | `1603` | `13678` | `718eae036c9fc9fa036d79bf60a9fbcc` |
| `WorldStreamer.Streamer` | `WorldStreamer` | `Assembly-CSharp.dll` | `3002` | `13690` | `2d8d6532b6695351a436d6b295736e3c` |

هذه القيم تخص كائنات MonoScript في `globalgamemanagers.assets`، وليست PathIDs لمكوّنات Unity داخل المشاهد.

## تحقق Cross-file حقيقي

ملف `sharedassets0.assets` يحتوي كائن MonoBehaviour واحدًا. يشير جدول `scriptTypes` فيه إلى:

- `local_file_index = 1`
- `local_path_id = 1664`
- المرجع الخارجي رقم 1: `globalgamemanagers.assets`

حل PathID `1664` في كتالوج MonoScript أعاد:

- `class_name = UIAtlas`
- `assembly_name = Assembly-CSharp-firstpass.dll`

وبذلك تم التحقق عمليًا من ربط جدول `scriptTypes` بالمراجع الخارجية وPathID في ملف MonoScript آخر. الملفان من Unity 2018.4.11f1 / format 17.

## توزيع MonoScript حسب Assembly

| Assembly | Count |
|---|---:|
| `Assembly-CSharp.dll` | 5,037 |
| `Assembly-CSharp-firstpass.dll` | 226 |
| `UnityEngine.UI.dll` | 82 |
| `Unity.TextMeshPro.dll` | 56 |
| `UnityEngine.Networking.dll` | 28 |
| `UnityEngine.Timeline.dll` | 26 |
| بقية التجميعات | 31 |

## ما الذي أصبح ممكنًا؟

عندما نصل إلى ملف OBB SerializedFile يحتوي MonoBehaviour لأحد مكونات Scene Streaming، نستطيع حل مرجع السكريبت من زوج `(local_file_index, local_path_id)` إلى اسم النوع الأصلي. لذلك يمكن اختبار فرضيات المطابقة السابقة بشكل مباشر بدل الاعتماد على أسماء GameObjects.

## ما الذي ينقص لاستخراج القيم؟

حزمة `FF1622_APK_Data_ready.zip` توفر `globalgamemanagers.assets` و`sharedassets0.assets` وملفات APK Data الأساسية. لكنها لا تحتوي ملفات المشاهد/الخلايا الكبيرة المستخرجة من OBB. سجل AssetRipper السابق يذكر وجود `sharedassets1404.assets` وما حوله وملفات موارد ذات أسماء Hash داخل مجلد OBB محلي، لكنه سجل نصي فقط ولا يتضمن بايتات تلك الملفات.

لذلك استعدنا تعريفات السكريبتات، لكن لم نستعد بعد كائنات `SceneCollection` الفعلية أو مصفوفات `SceneSplit` وقيم `sceneBuildID`/`sceneNameID`. الخطوة التالية هي دمج مجلد OBB المستخرج مع مجلد APK Data تحت مجلد أب واحد ثم إعادة استيراد المجلد الأب في AssetRipper.

**قاعدة أمان البيانات:** لا نعدّل GUIDات المشاهد أو ملفات Prefab ولا ننشئ قيمًا افتراضية لـ `SceneCollection` أو `SceneSplit` قبل قراءة الكائنات الأصلية.