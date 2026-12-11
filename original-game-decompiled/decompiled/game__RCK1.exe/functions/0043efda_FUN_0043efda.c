
/* ==== FUN_0043efda @ 0043efda ==== 
 * signature: undefined4 __stdcall FUN_0043efda(ushort param_1)
 * body: 0043efda-0043f005
 */

undefined4 FUN_0043efda(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < *(ushort *)(DAT_00533aa0 + 4)) &&
     (*(int *)((uint)param_1 * 0x124 + 0x22 + DAT_00533aa0) != 0)) {
    uVar1 = *(undefined4 *)((uint)param_1 * 0x124 + DAT_00533aa0 + 0x2a);
  }
  return uVar1;
}


