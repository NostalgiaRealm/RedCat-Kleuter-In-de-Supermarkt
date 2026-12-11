
/* ==== FUN_004b4a07 @ 004b4a07 ==== 
 * signature: undefined4 __stdcall FUN_004b4a07(byte * param_1)
 * body: 004b4a07-004b4a5c
 */

undefined4 FUN_004b4a07(byte *param_1)

{
  short sVar1;
  short sStack_a;
  undefined4 local_8;
  
  sVar1 = 1;
  local_8 = FUN_004169b7(0);
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      local_8 = FUN_00416e70(sVar1,param_1);
      sStack_a = (short)((uint)local_8 >> 0x10);
      if (sStack_a != 0) {
        return local_8;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return local_8;
}


