
/* ==== FUN_004169e1 @ 004169e1 ==== 
 * signature: undefined4 __stdcall FUN_004169e1(undefined4 * param_1, short param_2, undefined2 param_3)
 * body: 004169e1-00416a25
 */

undefined4 FUN_004169e1(undefined4 *param_1,short param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(short *)(param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + -0x154 + *DAT_0052b1c0;
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined2 *)(iVar1 + 0x162) = param_3;
  }
  return uVar2;
}


