# FFNOVA — تقسيم العمل بين Claude وChatGPT

**الهدف الثابت:** استعادة Free Fire 1.62.2 كعميل Android متصل بخادم وخدمات أونلاين متوافقة قدر الإمكان مع الأدلة المتاحة. ليست نسخة Offline. ترتيب اللعب: Clash Squad أولاً، ثم Lone Wolf، ثم Battle Royale.

## 1. توزيع الملكية

### Claude — تحليل الأنظمة وكتابة منطق C#

Claude مسؤول عن استعادة الأنظمة البرمجية من أدلة النسخة الأصلية:
- تحليل ARMv7/IL2CPP وملفات dump.cs وfields.csv وmethods.csv.
- تحديد هياكل البيانات، تواقيع الدوال، الحقول، ترتيب الاستدعاءات والفروع.
- كتابة ملفات C# للأنظمة التي اكتمل دليلها، مع اختبارات مستقلة عند الإمكان.
- توثيق الدوال والحقول التي لم تُحسم، وعدم اختراع سلوك أو قيم افتراضية لإخفاء النقص.
- تسليم كل نظام كتغيير مستقل (patch/diff أو PR مستقل) مع تقرير أدلة.

Claude **لا** يعدّل ملفات المشاهد والـPrefabs أو ملفات .meta أو GUIDs أو ProjectSettings أو إعدادات Unity أو يرفع تغييرات مباشرة إلى main. لا يغيّر ملفات Assets أو يعيد تنظيمها؛ يسلّم الملفات البرمجية المطلوبة فقط في فرع/patch منفصل، ونحن نتولى إدخالها في مشروع Unity.

### ChatGPT — الأصول، الربط، التكامل والتحقق

ChatGPT مسؤول عن جانب مشروع Unity والأصول:
- فهرسة الأصول المستخرجة من APK/OBB وAssetRipper، وتحديد الأصول المفقودة أو غير السليمة.
- بناء خرائط GUID و.meta ومراجع Unity وربطها دون mass-rewrite أو تخمين.
- تدقيق 2,521 مشهدًا، والـPrefabs، وAssetBundles، والـScript references، والمواد والخامات والصوتيات والأنيميشن.
- معالجة مراجع المشاهد والـPrefabs وSerialized MonoBehaviour layouts بالاستناد إلى المصدر الأصلي وبيانات التصدير.
- دمج تغييرات Claude في فروع منفصلة، حل التعارضات، تشغيل اختبارات المصدر، ثم Unity compile وAndroid build عندما تتاح بيئة Unity.
- إدارة تكامل الأنظمة مع الأصول والمشاهد والـPrefabs وتسجيل أي مكوّن لا يمكن ربطه بعد.

## 2. الحدود التي تمنع تعارض العمل

1. لا يعمل Claude وChatGPT على الملف نفسه في الوقت نفسه.
2. Claude يملك منطق النظام وملفات C# التي يكتبها فقط؛ ChatGPT يملك ملفات Unity serialized والأصول والـ.meta والـGUIDs والربط.
3. أي تعديل يحتاج تغييرات في الطرفين يُقسّم إلى مرحلتين: Claude يسلّم API/الكود أولاً، ثم ChatGPT يربطه بالمشاهد والـPrefabs ويختبره.
4. لا يدمج أي عمل غير مختبر في main. تُستخدم فروع منفصلة وطلبات مراجعة صغيرة.
5. لا تُستبدل ملفات أصلية أو GUIDs جماعياً. حافظ على sidecars والـGUIDs القائمة ما لم توجد أدلة محددة تثبت التصحيح.
6. لا تُستخدم أسماء أو تواقيع أو قيم استنتجها النموذج من التخمين. كل دالة مستعادة يجب أن ترتبط بـRVA/metadata/source evidence أو تُعلّم بوضوح كـstub غير مكتمل.
7. لا يُعلن أن نظاماً “مكتمل” إلا بعد: source audit → test/compile → scene/prefab integration → runtime test. نجاح فحص نصي وحده لا يثبت تشغيل النظام.

## 3. ترتيب تسليم أنظمة Claude

نفّذ نظاماً واحداً في كل مرة لتثبيت واجهات تعتمد عليها الأنظمة اللاحقة:

1. **Protected values / TssSdt** — إكمال factory والـslot والـSmallFloat وفق تعليمات ARMv7.
2. **Player foundations** — Player/AttackableEntity، attributes، health/death/revive، ملكية العناصر والبيانات المرتبطة.
3. **Movement** — GetSpeedByType كاملاً، بعد حسم literal pool وGetSpecialRunSpeedScale وvirtual item APIs. لا تُحوّل GetBaseMovementSpeedInput إلى بديل للدالة الأصلية.
4. **Items / weapons / combat** — held item، weapon data، damage calculation، armour/AP، hit context، projectiles، server-authoritative validation.
5. **Match lifecycle and networking** — startup، room/match lifecycle، message serialization/dispatch، UDP session، reconnect/quit/observer.
6. **Mode logic** — Clash Squad أولاً، ثم Lone Wolf، ثم BR بعد استقرار الأساس.

يمكن إجراء تحليل الأنظمة بالتوازي فقط إذا كانت الملفات والاعتماديات مستقلة ومحددة مسبقاً. لا تبدأ الأنظمة الأعلى اعتماداً قبل تثبيت واجهات الأنظمة الأساسية.

## 4. قالب إلزامي لكل تسليم من Claude

يجب أن يحتوي التسليم على:
- اسم النظام والنسخة/المنصة المستهدفة.
- قائمة الملفات التي أُنشئت أو عُدّلت، دون تعديل أصول Unity أو ملفات .meta.
- كل method/field مع RVA أو TypeDef/FieldDef/metadata evidence المتاح.
- الكود الكامل للملفات أو patch قابل للتطبيق.
- الاختبارات وطريقة تشغيلها والنتيجة الفعلية. إذا لم يتم تشغيلها، صرّح بذلك.
- جدول “مؤكد / استنتاج قوي / غير محسوم”.
- قائمة APIs التي يحتاجها من أنظمة أخرى.
- ما لم يتم تنفيذه ولماذا.
- عدم وصف النظام بأنه كامل أو قابل للعب إذا لم يحصل compile/runtime test.

## 5. أول مهمة Claude بعد هذا التقسيم

ابدأ بإنهاء **MovementSpeed/GetSpeedByType** فقط، باستخدام تحليل المستخدم المؤرخ 2026-11-28 والملف `PLAYER_MOVEMENT_SPEED_DISASSEMBLY.md` وملفات ARM/CSV ذات الصلة.

النقاط التي يجب الالتزام بها:
- vtable base المقترح من التحليل هو +0xC0، وليس +0x150؛ يظل استنتاجاً تجريبياً يحتاج تحققاً من layout.
- selectors 8 و9 يدخلان held-item stage؛ selectors 10 و11 يتجاوزانه.
- Dying يتجاوز held-item stage ويدخل shoal/damage-zone block.
- Dash يستدعي حساب Run كاملاً بشكل recursive.
- لا تفترض أن Special(0) يساوي 1.
- لا تفترض أن RVA 0x1ED69F0 هو dlaSAEu.GetAggregate(false) قبل إثبات التوقيع.
- لا تخمّن literal pool عند 0xC2EC7C–0xC2ECDC أو null-jetpack constant عند 0xC2EC88.
- لا تسمِّ direct call 0x1605DF4 بمعنى gameplay غير مثبت.
- افصل بين base input helper والدالة native الكاملة.
- سلّم C# code + tests + report، ولا تلمس ملفات Assets serialized أو Unity metadata.

## 6. مخرجات ChatGPT الحالية للأصول والربط

المقاييس السابقة المسجلة في build audit:
- 2,521 مشهداً و2,521 GUID مميزاً في Build Settings بعد الاستعادة.
- 26,772 مراجع m_Script في تدقيق المشاهد.
- صفر من GUID placeholder المعروف في آخر تدقيق موثق.
- 39 مرجع script غير محسوم في تدقيق المشاهد قبل shell restoration؛ استعادة 40 مرجعاً على مستوى المشاهد والـPrefab حافظت على الهوية فقط ولم تستعد سلوك الكود.
- بقيت تقارير 13 serialized MonoBehaviour layout mismatch و44 invalid Script ID في التصدير القديم؛ يجب إعادة الفحص على أحدث مشروع بعد استعادة Spine والأنظمة.

هذه الأرقام تاريخية من تقارير سابقة، وليست نتيجة تدقيق جديد لهذا الملف. يجب تحديثها عند إجراء audit جديد.

## 7. تعريف نجاح التقسيم

- Claude يسلّم أنظمة C# قابلة للمراجعة مع أدلة واختبارات.
- ChatGPT يثبت أن كل script/component والـPrefab والـScene مرتبط بالأصل الصحيح.
- يتم الدمج على دفعات صغيرة قابلة للرجوع.
- نجاح Unity 2018.4.11f1 compile يسبق Android ARMv7 build.
- نجاح APK build لا يثبت الاتصال أو اللعب أونلاين؛ المطلوب لاحقاً اختبار backend/session حقيقي، بدءاً من Clash Squad.
