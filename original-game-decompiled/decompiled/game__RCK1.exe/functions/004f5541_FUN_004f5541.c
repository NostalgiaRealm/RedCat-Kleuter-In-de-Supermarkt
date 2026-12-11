
/* ==== FUN_004f5541 @ 004f5541 ==== 
 * signature: undefined __stdcall FUN_004f5541(undefined4 * param_1, undefined4 param_2)
 * body: 004f5541-004f557d
 */

void FUN_004f5541(undefined4 *param_1,undefined4 param_2)

{
  undefined4 unaff_ESI;
  undefined4 uVar1;
  undefined2 uVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar2 = (undefined2)((uint)unaff_ESI >> 0x10);
    uVar1 = CONCAT22(uVar2,4);
    if (*(char *)((int)param_1 + 0xe) == '\v') {
      uVar1 = CONCAT22(uVar2,*(undefined2 *)(param_1 + 6));
    }
    FUN_004f55d5(uVar1,param_2,(int *)*param_1);
    if ((short)uVar1 == 1) {
      FUN_004f54b3(DAT_0052f752,param_2);
    }
  }
  return;
}


