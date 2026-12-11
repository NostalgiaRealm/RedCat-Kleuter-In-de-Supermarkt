
/* ==== FUN_0043ed46 @ 0043ed46 ==== 
 * signature: undefined4 __stdcall FUN_0043ed46(ushort param_1)
 * body: 0043ed46-0043ed85
 */

undefined4 FUN_0043ed46(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < *(ushort *)(DAT_00533aa0 + 4)) {
    if (*(short *)((uint)param_1 * 0x124 + 8 + DAT_00533aa0) != 0) {
      FUN_0043cf53((ushort *)((uint)param_1 * 0x124 + 6 + DAT_00533aa0));
    }
    uVar1 = 1;
    FUN_0043d47a();
  }
  return uVar1;
}


