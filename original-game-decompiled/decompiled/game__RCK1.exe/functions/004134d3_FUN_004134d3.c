
/* ==== FUN_004134d3 @ 004134d3 ==== 
 * signature: undefined4 __stdcall FUN_004134d3(undefined4 param_1, undefined4 * param_2)
 * body: 004134d3-0041352f
 */

undefined4 FUN_004134d3(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  
  if ((param_1._2_2_ != 0) && (-1 < (short)param_1)) {
    iVar2 = (short)param_1 * 6 + *(int *)param_2[1];
    sVar1 = *(short *)(iVar2 + 0x14);
    if (sVar1 < 1) {
      sVar1 = FUN_00412c7b((uint *)*param_2,*(uint **)(iVar2 + 0x16),sVar1);
    }
    else {
      sVar1 = FUN_00412aeb(*(short *)(*(short *)(param_2 + 2) * 0x18 + 8 +
                                     *(int *)**(undefined4 **)((int)param_2 + 10)),sVar1);
    }
    param_1 = CONCAT22(param_1._2_2_,sVar1);
  }
  return param_1;
}


