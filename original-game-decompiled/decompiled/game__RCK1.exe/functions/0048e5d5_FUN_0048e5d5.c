
/* ==== FUN_0048e5d5 @ 0048e5d5 ==== 
 * signature: undefined __stdcall FUN_0048e5d5(int * param_1)
 * body: 0048e5d5-0048e64c
 */

void FUN_0048e5d5(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_00535820 == (uint *)0x0) {
    DAT_00535820 = (uint *)FUN_0050471d(0x10,1);
    if (DAT_00535820 == (uint *)0x0) {
      return;
    }
    piVar2 = FUN_004059fb((byte *)0x0,(byte *)0x0,DAT_00535820);
    if (piVar2 == (int *)0x0) {
      FUN_0050472d(DAT_00535820);
      DAT_00535820 = (uint *)0x0;
      return;
    }
    puVar1 = (undefined4 *)*DAT_00535820;
    *puVar1 = &PTR_FUN_0052a5b8;
    puVar1[1] = 1;
    puVar1[2] = piVar2;
    puVar1[3] = 0;
  }
  *param_1 = 6;
  param_1[1] = (int)DAT_00535820;
  FUN_0048353d(param_1);
  return;
}


