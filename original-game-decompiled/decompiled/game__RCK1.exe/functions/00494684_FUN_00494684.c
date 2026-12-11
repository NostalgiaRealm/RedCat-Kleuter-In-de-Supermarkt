
/* ==== FUN_00494684 @ 00494684 ==== 
 * signature: undefined __stdcall FUN_00494684(uint * param_1, undefined2 param_2)
 * body: 00494684-004946a8
 */

void FUN_00494684(uint *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


