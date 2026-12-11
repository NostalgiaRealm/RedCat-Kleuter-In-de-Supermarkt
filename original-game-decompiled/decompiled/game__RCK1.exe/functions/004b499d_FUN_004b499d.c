
/* ==== FUN_004b499d @ 004b499d ==== 
 * signature: undefined4 __stdcall FUN_004b499d(undefined4 param_1, short param_2)
 * body: 004b499d-004b4a06
 */

undefined4 FUN_004b499d(uint param_1,short param_2)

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
      local_8 = FUN_00416bfd(uVar1,param_2);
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


