/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x845C44
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Void TakeDamage(COW.GamePlay.woZmHkA JkgWmeJ, COW.GamePlay.ohSG[ek {zLQM = null, System.Collections.Generic.List`1<System.Single> `KEFVvE = null, System.UInt32 iYO}d|F = 0)
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Void_TakeDamage_00845C44
 * Function entry: 00845c44
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00845c44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845cf4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845ef0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845f54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846168: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084639c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846414: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846460: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008464e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084654c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846588: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846614: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846648: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846698: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008467b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008468d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846a0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008469dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846aa4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846080: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845ddc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00846244) */
/* WARNING: Removing unreachable block (ram,0x00846a88) */
/* WARNING: Removing unreachable block (ram,0x00846aa0) */
/* WARNING: Removing unreachable block (ram,0x00846a10) */
/* WARNING: Removing unreachable block (ram,0x00845c48) */
/* WARNING: Removing unreachable block (ram,0x00845ca0) */
/* WARNING: Removing unreachable block (ram,0x00845cac) */
/* WARNING: Removing unreachable block (ram,0x00845cbc) */
/* WARNING: Removing unreachable block (ram,0x00845ce4) */
/* WARNING: Removing unreachable block (ram,0x00845ce8) */
/* WARNING: Removing unreachable block (ram,0x00845cf8) */
/* WARNING: Removing unreachable block (ram,0x00845d14) */
/* WARNING: Removing unreachable block (ram,0x00845d20) */
/* WARNING: Removing unreachable block (ram,0x00845d24) */
/* WARNING: Removing unreachable block (ram,0x00845d90) */
/* WARNING: Removing unreachable block (ram,0x00845dc0) */
/* WARNING: Removing unreachable block (ram,0x00845de0) */
/* WARNING: Removing unreachable block (ram,0x00845dd8) */
/* WARNING: Removing unreachable block (ram,0x00845d9c) */
/* WARNING: Removing unreachable block (ram,0x00845de8) */
/* WARNING: Removing unreachable block (ram,0x00845dfc) */
/* WARNING: Removing unreachable block (ram,0x00845df0) */
/* WARNING: Removing unreachable block (ram,0x00845d40) */
/* WARNING: Removing unreachable block (ram,0x00845d5c) */
/* WARNING: Removing unreachable block (ram,0x00845d68) */
/* WARNING: Removing unreachable block (ram,0x00845d6c) */
/* WARNING: Removing unreachable block (ram,0x00845da8) */
/* WARNING: Removing unreachable block (ram,0x00845e08) */
/* WARNING: Removing unreachable block (ram,0x00845db4) */
/* WARNING: Removing unreachable block (ram,0x00845d88) */
/* WARNING: Removing unreachable block (ram,0x00845e10) */
/* WARNING: Removing unreachable block (ram,0x00845e2c) */
/* WARNING: Removing unreachable block (ram,0x00845e38) */
/* WARNING: Removing unreachable block (ram,0x00845e48) */
/* WARNING: Removing unreachable block (ram,0x00845e74) */
/* WARNING: Removing unreachable block (ram,0x00845e80) */
/* WARNING: Removing unreachable block (ram,0x00845e84) */
/* WARNING: Removing unreachable block (ram,0x00845ef4) */
/* WARNING: Removing unreachable block (ram,0x00845f1c) */
/* WARNING: Removing unreachable block (ram,0x00845f24) */
/* WARNING: Removing unreachable block (ram,0x00845f58) */
/* WARNING: Removing unreachable block (ram,0x00845f88) */
/* WARNING: Removing unreachable block (ram,0x00845f8c) */
/* WARNING: Removing unreachable block (ram,0x00845f94) */
/* WARNING: Removing unreachable block (ram,0x00845f9c) */
/* WARNING: Removing unreachable block (ram,0x00845fb8) */
/* WARNING: Removing unreachable block (ram,0x00845fc4) */
/* WARNING: Removing unreachable block (ram,0x00845fc8) */
/* WARNING: Removing unreachable block (ram,0x00846034) */
/* WARNING: Removing unreachable block (ram,0x00846064) */
/* WARNING: Removing unreachable block (ram,0x00846084) */
/* WARNING: Removing unreachable block (ram,0x0084607c) */
/* WARNING: Removing unreachable block (ram,0x00846040) */
/* WARNING: Removing unreachable block (ram,0x0084608c) */
/* WARNING: Removing unreachable block (ram,0x008460a0) */
/* WARNING: Removing unreachable block (ram,0x00846094) */
/* WARNING: Removing unreachable block (ram,0x00845fe4) */
/* WARNING: Removing unreachable block (ram,0x00846000) */
/* WARNING: Removing unreachable block (ram,0x0084600c) */
/* WARNING: Removing unreachable block (ram,0x00846010) */
/* WARNING: Removing unreachable block (ram,0x0084604c) */
/* WARNING: Removing unreachable block (ram,0x008460b8) */
/* WARNING: Removing unreachable block (ram,0x00846058) */
/* WARNING: Removing unreachable block (ram,0x0084602c) */
/* WARNING: Removing unreachable block (ram,0x008460c0) */
/* WARNING: Removing unreachable block (ram,0x008460dc) */
/* WARNING: Removing unreachable block (ram,0x008460e8) */
/* WARNING: Removing unreachable block (ram,0x008460f8) */
/* WARNING: Removing unreachable block (ram,0x00846124) */
/* WARNING: Removing unreachable block (ram,0x00846130) */
/* WARNING: Removing unreachable block (ram,0x00846134) */
/* WARNING: Removing unreachable block (ram,0x008461c0) */
/* WARNING: Removing unreachable block (ram,0x008461d8) */
/* WARNING: Removing unreachable block (ram,0x008461e4) */
/* WARNING: Removing unreachable block (ram,0x008461f4) */
/* WARNING: Removing unreachable block (ram,0x00846214) */
/* WARNING: Removing unreachable block (ram,0x00846220) */
/* WARNING: Removing unreachable block (ram,0x00846224) */
/* WARNING: Removing unreachable block (ram,0x0084623c) */
/* WARNING: Removing unreachable block (ram,0x00846230) */
/* WARNING: Removing unreachable block (ram,0x00846254) */
/* WARNING: Removing unreachable block (ram,0x00846258) */
/* WARNING: Removing unreachable block (ram,0x00846158) */
/* WARNING: Removing unreachable block (ram,0x0084616c) */
/* WARNING: Removing unreachable block (ram,0x00846188) */
/* WARNING: Removing unreachable block (ram,0x00846194) */
/* WARNING: Removing unreachable block (ram,0x008461a4) */
/* WARNING: Removing unreachable block (ram,0x00846164) */
/* WARNING: Removing unreachable block (ram,0x00845f50) */
/* WARNING: Removing unreachable block (ram,0x00845eec) */
/* WARNING: Removing unreachable block (ram,0x00845cf0) */
/* WARNING: Removing unreachable block (ram,0x00846aa8) */
/* WARNING: Removing unreachable block (ram,0x0084625c) */
/* WARNING: Removing unreachable block (ram,0x00846290) */
/* WARNING: Removing unreachable block (ram,0x0084629c) */
/* WARNING: Removing unreachable block (ram,0x0084630c) */
/* WARNING: Removing unreachable block (ram,0x00846318) */
/* WARNING: Removing unreachable block (ram,0x0084631c) */
/* WARNING: Removing unreachable block (ram,0x00846344) */
/* WARNING: Removing unreachable block (ram,0x00846364) */
/* WARNING: Removing unreachable block (ram,0x00846370) */
/* WARNING: Removing unreachable block (ram,0x00846374) */
/* WARNING: Removing unreachable block (ram,0x008463a0) */
/* WARNING: Removing unreachable block (ram,0x008463d4) */
/* WARNING: Removing unreachable block (ram,0x008463e0) */
/* WARNING: Removing unreachable block (ram,0x008463f0) */
/* WARNING: Removing unreachable block (ram,0x00846418) */
/* WARNING: Removing unreachable block (ram,0x00846450) */
/* WARNING: Removing unreachable block (ram,0x00846464) */
/* WARNING: Removing unreachable block (ram,0x00846474) */
/* WARNING: Removing unreachable block (ram,0x00846490) */
/* WARNING: Removing unreachable block (ram,0x008464ac) */
/* WARNING: Removing unreachable block (ram,0x008464b8) */
/* WARNING: Removing unreachable block (ram,0x008464bc) */
/* WARNING: Removing unreachable block (ram,0x008464d4) */
/* WARNING: Removing unreachable block (ram,0x008464e8) */
/* WARNING: Removing unreachable block (ram,0x00846514) */
/* WARNING: Removing unreachable block (ram,0x00846520) */
/* WARNING: Removing unreachable block (ram,0x00846524) */
/* WARNING: Removing unreachable block (ram,0x0084653c) */
/* WARNING: Removing unreachable block (ram,0x00846550) */
/* WARNING: Removing unreachable block (ram,0x00846560) */
/* WARNING: Removing unreachable block (ram,0x00846570) */
/* WARNING: Removing unreachable block (ram,0x0084657c) */
/* WARNING: Removing unreachable block (ram,0x0084658c) */
/* WARNING: Removing unreachable block (ram,0x008465b8) */
/* WARNING: Removing unreachable block (ram,0x008465c4) */
/* WARNING: Removing unreachable block (ram,0x008465c8) */
/* WARNING: Removing unreachable block (ram,0x00846618) */
/* WARNING: Removing unreachable block (ram,0x0084664c) */
/* WARNING: Removing unreachable block (ram,0x0084666c) */
/* WARNING: Removing unreachable block (ram,0x00846680) */
/* WARNING: Removing unreachable block (ram,0x0084669c) */
/* WARNING: Removing unreachable block (ram,0x008466ac) */
/* WARNING: Removing unreachable block (ram,0x008466b4) */
/* WARNING: Removing unreachable block (ram,0x008466e0) */
/* WARNING: Removing unreachable block (ram,0x008466ec) */
/* WARNING: Removing unreachable block (ram,0x008466fc) */
/* WARNING: Removing unreachable block (ram,0x00846768) */
/* WARNING: Removing unreachable block (ram,0x00846770) */
/* WARNING: Removing unreachable block (ram,0x0084677c) */
/* WARNING: Removing unreachable block (ram,0x00846780) */
/* WARNING: Removing unreachable block (ram,0x00846734) */
/* WARNING: Removing unreachable block (ram,0x0084673c) */
/* WARNING: Removing unreachable block (ram,0x00846748) */
/* WARNING: Removing unreachable block (ram,0x0084674c) */
/* WARNING: Removing unreachable block (ram,0x00846798) */
/* WARNING: Removing unreachable block (ram,0x008467b4) */
/* WARNING: Removing unreachable block (ram,0x008467d4) */
/* WARNING: Removing unreachable block (ram,0x008467e0) */
/* WARNING: Removing unreachable block (ram,0x008467e4) */
/* WARNING: Removing unreachable block (ram,0x00846838) */
/* WARNING: Removing unreachable block (ram,0x00846844) */
/* WARNING: Removing unreachable block (ram,0x00846854) */
/* WARNING: Removing unreachable block (ram,0x00846900) */
/* WARNING: Removing unreachable block (ram,0x00846928) */
/* WARNING: Removing unreachable block (ram,0x00846934) */
/* WARNING: Removing unreachable block (ram,0x00846944) */
/* WARNING: Removing unreachable block (ram,0x00846980) */
/* WARNING: Removing unreachable block (ram,0x00846984) */
/* WARNING: Removing unreachable block (ram,0x00846988) */
/* WARNING: Removing unreachable block (ram,0x0084699c) */
/* WARNING: Removing unreachable block (ram,0x008469a8) */
/* WARNING: Removing unreachable block (ram,0x008469ac) */
/* WARNING: Removing unreachable block (ram,0x008469e0) */
/* WARNING: Removing unreachable block (ram,0x008469d8) */
/* WARNING: Removing unreachable block (ram,0x0084688c) */
/* WARNING: Removing unreachable block (ram,0x008468a8) */
/* WARNING: Removing unreachable block (ram,0x008468b4) */
/* WARNING: Removing unreachable block (ram,0x008468b8) */
/* WARNING: Removing unreachable block (ram,0x008468d4) */
/* WARNING: Removing unreachable block (ram,0x00846a08) */
/* WARNING: Removing unreachable block (ram,0x008468f0) */
/* WARNING: Removing unreachable block (ram,0x00846a30) */
/* WARNING: Removing unreachable block (ram,0x00846a48) */
/* WARNING: Removing unreachable block (ram,0x00846a50) */
/* WARNING: Removing unreachable block (ram,0x00846a78) */
/* WARNING: Removing unreachable block (ram,0x008468cc) */
/* WARNING: Removing unreachable block (ram,0x008467ac) */
/* WARNING: Removing unreachable block (ram,0x00846694) */
/* WARNING: Removing unreachable block (ram,0x00846644) */
/* WARNING: Removing unreachable block (ram,0x00846610) */
/* WARNING: Removing unreachable block (ram,0x00846584) */
/* WARNING: Removing unreachable block (ram,0x00846548) */
/* WARNING: Removing unreachable block (ram,0x008464e0) */
/* WARNING: Removing unreachable block (ram,0x0084645c) */
/* WARNING: Removing unreachable block (ram,0x00846410) */
/* WARNING: Removing unreachable block (ram,0x00846398) */
/* WARNING: Removing unreachable block (ram,0x00846ab4) */

void FF1622_COW_GamePlay_Player_System_Void_TakeDamage_00845C44(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


