
/* ==== FUN_004b488f @ 004b488f ==== 
 * signature: undefined4 __stdcall FUN_004b488f(void)
 * body: 004b488f-004b48df
 */

undefined4 FUN_004b488f(void)

{
  short sVar1;
  short sStack_a;
  undefined4 local_8;
  
  sVar1 = 1;
  local_8 = FUN_004169b7(0);
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      local_8 = FUN_00416a26(sVar1);
      sStack_a = (short)((uint)local_8 >> 0x10);
      if (sStack_a != 0) {
        return local_8;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return local_8;
}


