
/* ==== FUN_00443112 @ 00443112 ==== 
 * signature: undefined4 __stdcall FUN_00443112(int param_1)
 * body: 00443112-00443193
 */

undefined4 FUN_00443112(int param_1)

{
  int iVar1;
  int local_8;
  
  if ((param_1 != 0) && (iVar1 = FUN_00505bc2(), iVar1 != 0)) {
    FUN_00505bf6();
    FUN_00410827((undefined1 *)&local_8);
    if (local_8 == 0x6d757369) {
      return 4;
    }
    if (local_8 == 0x736f756e) {
      return 2;
    }
    if (local_8 == 0x74657874) {
      return 3;
    }
    if (local_8 == 0x76696465) {
      return 1;
    }
  }
  return 0;
}


