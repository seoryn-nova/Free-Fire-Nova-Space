# Free Fire 1.62.2 — UDP Handler Registration Catalogue

**Target:** Free Fire 1.62.2 / ARMv7 / `libil2cpp-decoded.so`  
**Evidence source:** direct ARMv7 disassembly of `COW.GamePlay.}vtmOXQ.v~u|lmI` (entry `0x8A531C`) and 407 call sites to `NetworkClient.RegisterHandler<T>` (`0x1E53B0C`).  
**Status:** command registration sites and IDs are recovered. The command-to-message-type/callback table is **not yet resolved**.

## Verified totals

| Metric | Result |
|---|---:|
| Registration call sites | 407 |
| Distinct command IDs | 406 |
| Minimum command ID | 3 |
| Maximum command ID | 2026 |
| IDs registered more than once | 1 |
| Repeated ID | 153 (two registration sites) |

Each registration call site was found by locating the `RegisterHandler<T>` thunk call and reading the immediately preceding constant write into `r1`. All 407 entries had exactly one matching `r1` constant assignment in the extracted call-site window.

## Recovered command IDs

The 406 distinct IDs, sorted numerically:

`3,100,101,102,103,104,105,106,107,108,110,111,112,114,115,116,117,118,121,124,125,126,128,129,130,131,132,133,134,135,136,139,140,141,142,143,144,145,147,148,149,150,151,153,154,155,156,157,158,159,160,161,162,163,164,165,167,168,169,170,171,172,174,175,176,178,179,180,181,182,184,185,186,187,188,189,192,195,196,198,199,201,204,205,206,207,208,209,211,212,213,216,217,218,220,221,222,223,224,225,226,227,228,229,230,232,233,234,235,237,238,239,240,241,243,246,247,248,249,250,251,252,253,254,255,256,257,258,259,260,261,262,264,265,266,267,268,269,270,272,273,274,276,277,278,279,280,281,282,283,285,286,287,288,289,290,291,292,293,294,296,297,298,299,300,302,303,304,305,306,308,309,310,311,313,314,317,318,319,320,322,323,326,327,330,331,332,333,334,335,336,337,339,340,342,343,344,347,348,349,350,351,352,353,354,355,356,358,360,361,362,363,364,366,368,369,370,371,372,375,376,379,381,382,383,384,385,386,389,390,391,392,393,394,395,397,398,399,400,401,402,403,405,406,407,408,409,411,412,413,414,415,417,418,419,420,421,422,423,424,426,427,428,429,435,437,438,439,441,443,446,447,448,449,451,452,455,456,458,459,460,461,462,463,464,465,466,467,468,469,471,472,473,475,477,478,479,480,481,483,484,485,486,487,489,491,492,493,495,496,497,498,499,500,502,503,504,505,506,507,510,511,512,513,514,515,516,517,518,519,520,521,524,525,526,527,528,529,530,531,532,533,534,535,536,537,538,539,540,541,542,544,545,546,547,548,551,552,553,554,555,556,557,559,561,562,565,566,567,569,570,571,900,901,1000,1001,1002,1003,1004,1005,1007,1008,1009,1010,1011,1012,1013,1014,1015,1017,1018,1019,1020,1021,1022,1023,1024,1025,1026,1027,1028,1029,2013,2014,2024,2026`

## Registration owner and call structure

The registration loop is in the native body beginning at `0x8A531C`, associated in `dump.cs` with the obfuscated `COW.GamePlay.}vtmOXQ.v~u|lmI` method. The method contains 407 direct calls to `NetworkClient.RegisterHandler<T>` at `0x1E53B0C`.

The nearby argument sequence includes:
- a constant command ID in `r1`;
- an object/function pointer loaded through `r0`;
- a delegate/handler construction path;
- the generic registration thunk.

This is strong evidence for the command ID list and callsite count. It is not enough to assign each ID to a specific `S2C_*` message type or handler method.

## What remains unresolved

1. Resolve the generic `T` argument at each callsite from the type/method metadata and pointer cells.
2. Resolve the delegate target for each registration and join it to the corresponding message callback method.
3. Explain the duplicate command ID 153: whether it is deliberate multi-handler registration, replacement, or two different generic message paths.
4. Join all command IDs to message body field contracts and to the variable-packet path.
5. Verify the completed mapping against the `NetworkMessageDispatcher` dictionary and incoming dispatch implementation.

## Important limitation

Do not infer a message type from numeric ID order, declaration order, or the order of generic instantiations. The recovered 407 callsites establish registration and command numbers only. No command-to-type mappings are asserted in this document.
