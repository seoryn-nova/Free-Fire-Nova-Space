# إعادة تجهيز بيانات Unity لـ AssetRipper

## الهدف

إعداد **جذر Android كامل** من ملفات APK وOBB المستخرجة، بحيث يتعرّف AssetRipper على منصة Android وعلى IL2CPP قبل قراءة المشاهد. مجلد Data منفرد لا يكفي.

## نتائج فحص المستودع

| المصدر | عدد الملفات | الحجم |
|---|---:|---:|
| `bin/Data` (OBB) | 33,181 | 1,795,730,091 bytes |
| `com.dts.freefireth/assets/bin/Data` (APK) | 21 | 39,573,698 bytes |
| **إجمالي بيانات Unity** | **33,202** | **1,835,303,789 bytes** |

- تصادمات المسارات بين APK Data وOBB Data بعد الدمج: **0**.
- OBB يحتوي `sharedassets1.assets` إلى `sharedassets2520.assets`، بما فيها `sharedassets1404.assets`.
- APK Data يحتوي `globalgamemanagers` وملفات split و`level0` و`Managed/Metadata/global-metadata.dat` وموارد Unity.
- مكتبات Android موجودة في `com.dts.freefireth/lib/armeabi-v7a/`، ومنها `libil2cpp.so` و`libunity.so`.

## تصحيح مهم: بنية Android المطلوبة

فحصت تنفيذ AndroidGameStructure في AssetRipper. يتوقع أن يكون جذر الإدخال منظماً بهذا الشكل:

```text
FFNOVA_ASSETRIPPER_ANDROID/
├── AndroidManifest.xml
├── assets/
│   └── bin/
│       └── Data/                 # APK Data + OBB Data
│           └── Managed/
│               └── Metadata/
│                   └── global-metadata.dat
└── lib/
    └── armeabi-v7a/
        ├── libil2cpp.so
        └── libunity.so
```

AssetRipper يحدد مسار البيانات من `assets/bin/Data`، ويبحث عن `libil2cpp.so` داخل مجلد `lib`، ثم يستخدم `Managed/Metadata/global-metadata.dat`. كما يعتمد اكتشاف بنية Android على وجود مجلدي `assets` و`lib` في جذر الإدخال.

**الخلل في أداة التجهيز السابقة:** كانت تنشئ `FFNOVA_ASSETRIPPER_INPUT/Data` فقط، من دون بنية `assets/bin/Data` أو مجلد `lib`. هذا المجلد المنفرد لا يطابق بنية Android التي يبحث عنها AssetRipper، ولذلك قد لا يكتشف IL2CPP حتى لو كانت ملفات البيانات نفسها موجودة. تم إصلاح الأداة في هذا الفرع لتجهيز شجرة APK كاملة وإضافة ملفات OBB إلى مسار Data الصحيح.

مصدر التنفيذ الذي تمت مراجعته: [AssetRipper AndroidGameStructure.cs](https://github.com/AssetRipper/AssetRipper/blob/master/Source/AssetRipper.Import/Platforms/AndroidGameStructure.cs).

## طريقة التشغيل على Windows

افتح PowerShell في جذر المستودع:

```powershell
py tools\prepare_assetripper_input.py --dry-run
py tools\prepare_assetripper_input.py
```

عند نجاح التنفيذ، ستحصل على جذر Android كامل:

```text
FFNOVA_ASSETRIPPER_ANDROID\
```

افتح هذا المجلد نفسه في AssetRipper، وليس مجلد `assets` أو `Data` منفرداً. لا تفتح مجلد `FF NOVA SPACE` الحالي كمصدر لإعادة الاستيراد؛ استخدم شجرة Android الأصلية المجهزة.

## تحقق IL2CPP داخل AssetRipper قبل التصدير

قبل أن تبدأ التصدير، افتح سجل AssetRipper وتأكد من أن المنصة/الـ scripting backend تم التعرف عليهما كـ **Android / IL2Cpp**. إذا ظهر `Unknown` بدلاً من `IL2Cpp`، أوقف العملية ولا تعتمد التصدير؛ افحص وجود:

- `assets/bin/Data/Managed/Metadata/global-metadata.dat`
- `lib/armeabi-v7a/libil2cpp.so`
- `lib/armeabi-v7a/libunity.so`

إرشادات AssetRipper الرسمية تنص على ضرورة توفير Assemblies المناسبة عند استيراد بيانات scripts، وتوصي باستخدام Cpp2IL لألعاب IL2CPP؛ كما أن Il2CppInterop assemblies المعدّة للمودينغ ليست بديلاً مناسباً. اقرأ [Common Issues – Mono Scripts](https://assetripper.com/guide/common-issues.html).

إعداد Script Content Level في AssetRipper:
- **Level 2** هو الإعداد الافتراضي: ينشئ تعريفات/أجساماً فارغة لدوال IL2CPP. هذا قد يكفي لاستعادة هويات الأنواع وحقول MonoBehaviour، لكنه لا يعيد منطق اللعب الأصلي.
- **Level 3** مخصص لاستعادة آمنة لبعض أجسام دوال IL2CPP حيثما أمكن، وقد يكون محصوراً في إصدار Premium. لا تعتمد عليه كشرط لنجاح قراءة الأنواع والحقول، ولا تفترض أنه سيستعيد كل الدوال.
- لا تستخدم Il2CppInterop assemblies أو نسخ DLL معدّلة أو منشورة publicized؛ قد تغيّر تخطيط الحقول وتفسد قراءة MonoBehaviour.

## التصدير والتحقق

1. صدّر إلى مجلد جديد وفارغ؛ لا تصدّر فوق `FF NOVA SPACE/` الحالي.
2. في السجل، تحقق من أن AssetRipper قرأ IL2CPP، لا Unknown.
3. افحص أن مشاهد التصدير الجديدة تحتوي مراجع MonoScript أصلية، وحقول MonoBehaviour المستعادة، لا GUID البديل `0000000deadbeef15deadf00d0000000`.
4. شغّل أداة الفحص على جذر Unity الجديد:

```powershell
py tools\audit_unity_scene_scripts.py --project ".\PATH_TO_NEW_EXPORT"
py -m unittest discover -s tools -p "test_audit_unity_scene_scripts.py" -v
py tools\audit_unity_scene_scripts.py --project ".\PATH_TO_NEW_EXPORT" --fail-on-placeholder
```

استبدل `PATH_TO_NEW_EXPORT` بمسار المشروع الذي أنتجه AssetRipper، بحيث يحتوي هذا المسار مباشرة على مجلد `Assets`.

5. راجع أنواع Scene Streaming تحديداً:
   - `SceneCollection` — MonoScript PathID 1477.
   - `SceneCollectionExt` — MonoScript PathID 964.
   - `SceneSplitManager` — MonoScript PathID 330.
   - `WorldStreamer.Streamer` — MonoScript PathID 3002.
6. تحقق من كائنات `SceneCollection` و`SceneSplit` وحقول `sceneBuildID` و`sceneNameID` من البيانات الأصلية، ولا تنشئ قيماً افتراضية إذا لم تُستعد.

لا تعتبر اختفاء placeholder GUID وحده كافياً: يجب أيضاً التأكد من صحة حقول MonoBehaviour وروابط المشاهد والأصول.

## طريقة الربط والسلامة

- `hardlink` هو الوضع الافتراضي. ينشئ روابط ملفات على مستوى نظام الملفات بدلاً من نسخ 1.8 GB من جديد؛ يجب أن يكون المصدر والوجهة على وحدة التخزين نفسها.
- مجلد Hardlink هو **للقراءة فقط**: تعديل ملف أو حذفه من خلاله يؤثر في المصدر. لا تسمح لـ AssetRipper بتعديل ملفات الإدخال.
- إذا فشل إنشاء الروابط الصلبة أو كانت الوجهة على قرص آخر، استخدم:

```powershell
py tools\prepare_assetripper_input.py --mode copy
```

- لا تستبدل مجلد `FFNOVA_ASSETRIPPER_ANDROID` الموجود؛ اختر اسماً جديداً عبر `--output-dir` أو انقل المجلد السابق أولاً.
- الأداة تفحص تصادمات المسارات بطريقة غير حساسة لحالة الأحرف، وترفض الروابط الرمزية والملفات غير العادية.
- الأداة تنشئ مجلداً مرحلياً، وتتحقق من الملفات المطلوبة قبل نقله إلى الوجهة.
- لا تعدّل ملفات المصدر أو GUIDs أو Prefabs أو المشاهد الأصلية.

**مهم:** الأداة تجهّز مدخل Android فقط؛ لا تشغّل AssetRipper تلقائياً ولا تدّعي نجاح إعادة الاستيراد. يجب تنفيذ الاستيراد والتصدير في AssetRipper على جهازك، ثم مراجعة السجل وتشغيل أداة الفحص.


## نتيجة فحص البيانات الحقيقية على GitHub Actions

تم تشغيل النسخة المصححة من الأداة على الشجرة الفعلية في المستودع باستخدام dry-run:

| المصدر | الملفات | الحجم |
|---|---:|---:|
| جذر APK الكامل (com.dts.freefireth) | 766 | 144,723,913 bytes |
| OBB Data | 33,181 | 1,795,730,091 bytes |
| **الإجمالي بعد الدمج** | **33,947** | **1,940,454,004 bytes (1.81 GiB)** |

- تصادمات المسارات: **0**.
- بنية assets/bin/Data وlib/armeabi-v7a: **متحقق منها**.
- وجود global-metadata.dat وlibil2cpp.so وlibunity.so: **متحقق منه**.
- تشغيل GitHub Actions: https://github.com/seoryn-nova/Free-Fire-Nova-Space/actions/runs/44779493588
- لم ينشئ dry-run أي مجلدات أو ملفات، ولم يغيّر مصادر APK/OBB.

الآن أصبحت الأداة مفحوصة على كامل شجرة الإدخال الحقيقية. ما لم يُختبر بعد هو إنشاء hardlinks الفعلية على جهاز المستخدم ثم تنفيذ استيراد AssetRipper نفسه.
