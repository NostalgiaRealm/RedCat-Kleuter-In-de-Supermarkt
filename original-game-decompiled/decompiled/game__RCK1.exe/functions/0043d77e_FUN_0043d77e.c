
/* ==== FUN_0043d77e @ 0043d77e ==== 
 * signature: uint __stdcall FUN_0043d77e(uint param_1, ushort param_2, ushort param_3)
 * body: 0043d77e-0043d7de
 */

uint FUN_0043d77e(uint param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  
  if ((param_1 < 0x5623) && (param_3 < 9)) {
    uVar1 = *(ushort *)(DAT_00533aa0 + 0xa42);
  }
  else {
    uVar1 = *(ushort *)(DAT_00533aa0 + 0xa40);
  }
  return (((int)(param_3 + 7) >> 3) * (uint)uVar1 * (uint)param_2 * param_1) / 1000 + 3 & 0xfffffff0
  ;
}


