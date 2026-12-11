
/* ==== FUN_004fc6e6 @ 004fc6e6 ==== 
 * signature: undefined __stdcall FUN_004fc6e6(undefined4 * param_1)
 * body: 004fc6e6-004fc742
 */

void FUN_004fc6e6(undefined4 *param_1)

{
  ushort uVar1;
  
  DAT_00537454 = (int *)FUN_0050471d(0x40,2);
  if (DAT_00537454 == (int *)0x0) {
    *param_1 = 2;
  }
  else {
    FUN_004fcac1();
    FUN_004fccb0((undefined4 *)(*DAT_00537454 + 0x22));
    uVar1 = FUN_004fcb3c();
    *(ushort *)(*DAT_00537454 + 0x2c) = uVar1;
    *(undefined1 *)(*DAT_00537454 + 0x3f) = 1;
    *param_1 = 0;
  }
  return;
}


