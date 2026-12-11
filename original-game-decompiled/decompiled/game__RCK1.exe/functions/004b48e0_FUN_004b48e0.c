
/* ==== FUN_004b48e0 @ 004b48e0 ==== 
 * signature: undefined4 __stdcall FUN_004b48e0(undefined4 param_1)
 * body: 004b48e0-004b4946
 */

undefined4 FUN_004b48e0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  short sStack_a;
  undefined4 local_8;
  
  local_8 = FUN_004169b7(0);
  uVar2 = param_1 >> 0x10;
  if ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      uVar1 = FUN_00416997((short)param_1,(short)uVar2);
      local_8 = FUN_00416a9c(uVar1);
      sStack_a = (short)((uint)local_8 >> 0x10);
      if (sStack_a != 0) {
        return local_8;
      }
      if (0 < (short)uVar2) {
        uVar2 = 0;
      }
      param_1._0_2_ = (short)param_1 + 1;
    } while ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return local_8;
}


