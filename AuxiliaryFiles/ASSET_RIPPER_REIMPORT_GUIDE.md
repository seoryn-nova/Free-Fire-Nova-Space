# إعادة تجهيز بيانات Unity لـ AssetRipper

## الهدف

تجميع بيانات OBB المستخرجة وبيانات APK في جذر واحد قبل إعادة الاستيراد في AssetRipper، مع إبقاء مجلدي المصدر دون تعديل.

## نتائج فحص المستودع

في نسخة المستودع التي فُحصت:

| المصدر | عدد الملفات | الحجم |
|---|---:|---:|
| \`bin/Data\` (OBB) | 33,181 | 1,795,730,091 bytes |
| \`com.dts.freefireth/assets/bin/Data\` (APK) | 21 | 39,573,698 bytes |
| **الإجمالي** | **33,202** | **1,835,303,789 bytes** |

- تصادمات المسارات بعد إزالة بادئة \`Data/\`: **0**.
- يحتوي OBB على \`sharedassets1.assets\` إلى \`sharedassets2520.assets\`، بما فيها \`sharedassets1404.assets\`.
- يحتوي APK Data على \`globalgamemanagers\` و\`globalgamemanagers.assets.split*\` و\`sharedassets0.assets.split*\` و\`level0\` و\`Managed/Metadata/global-metadata.dat\` و\`boot.config\` وموارد Unity الأساسية.

تقوم الأداة بإعادة فحص جميع المسارات محليًا قبل إنشاء أي شيء؛ إذا ظهرت تصادمات أو روابط رمزية أو مسارات غير طبيعية، تتوقف قبل الدمج.

## طريقة التشغيل على Windows

افتح PowerShell في جذر المستودع:

\`\`\`powershell
py tools\prepare_assetripper_input.py --dry-run
py tools\prepare_assetripper_input.py
\`\`\`

عند نجاح التنفيذ سيظهر:

\`\`\`text
FFNOVA_ASSETRIPPER_INPUT\Data\
\`\`\`

افتح **المجلد الأب** \`FFNOVA_ASSETRIPPER_INPUT\` في AssetRipper كمصدر للاستيراد، ثم اختر مجلد إخراج جديدًا منفصلًا عن مشروع Unity الحالي. لا تكتب نتائج الاستيراد فوق \`FF NOVA SPACE\`.

## اختيار طريقة الربط

- \`hardlink\` هو الوضع الافتراضي. ينشئ مراجع ملفات على مستوى نظام الملفات بدل نسخ 1.8 GB من جديد. يجب أن يكون المصدر والوجهة على وحدة التخزين نفسها.
- مجلد Hardlink يجب التعامل معه على أنه **للقراءة فقط**؛ تعديل ملف من خلاله يعدّل بيانات الملف الأصلي أيضًا.
- إذا فشل إنشاء الروابط الصلبة أو كانت الوجهة على قرص آخر، استخدم النسخ المستقل:

\`\`\`powershell
py tools\prepare_assetripper_input.py --mode copy
\`\`\`

يتطلب وضع النسخ مساحة إضافية تقارب 1.8 GB.

## ضوابط السلامة

- لا تحذف الأداة أي ملف مصدر ولا تعيد تسميته.
- لا تستبدل \`FFNOVA_ASSETRIPPER_INPUT\Data\` إذا كان موجودًا؛ اختر وجهة جديدة أو انقل المجلد السابق يدويًا.
- تفحص الأداة تصادمات أسماء الملفات بطريقة غير حساسة لحالة الأحرف، لتناسب Windows.
- يتم إنشاء مجلد مرحلي ثم نقله إلى \`Data\` بعد اكتمال التحقق.
- عند حدوث خطأ أثناء التنفيذ، تحذف الأداة المجلد المرحلي الذي أنشأته فقط.
- لا تعدّل GUIDs أو Prefabs أو ملفات المشاهد الأصلية.

## ما الذي نتحقق منه بعد الاستيراد؟

الهدف هو استعادة كائنات وحقول Scene Streaming الأصلية من ملفات OBB، لا مجرد إعادة تصدير المشاهد. بعد الاستيراد، افحص نجاح حل أنواع MonoScript والروابط المتقاطعة، مع التركيز على:

- \`SceneCollection\` — MonoScript PathID 1477.
- \`SceneCollectionExt\` — MonoScript PathID 964.
- \`SceneSplitManager\` — MonoScript PathID 330.
- \`WorldStreamer.Streamer\` — MonoScript PathID 3002.

ثم تحقق من وجود كائنات SceneCollection وSceneSplit وقراءة حقول \`sceneBuildID\` و\`sceneNameID\` من البيانات الأصلية. لا تنشئ قيمًا افتراضية إذا لم تُستعد هذه الكائنات.

**مهم:** الأداة تجهّز مجلد الإدخال فقط. لا تشغّل AssetRipper تلقائيًا ولا تدّعي نجاح إعادة الاستيراد؛ يجب تنفيذ خطوة الاستيراد في واجهة AssetRipper على جهازك.
