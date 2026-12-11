
/* ==== FUN_004949e6 @ 004949e6 ==== 
 * signature: undefined __stdcall FUN_004949e6(uint * param_1, undefined2 param_2)
 * body: 004949e6-00494a0a
 */

void FUN_004949e6(uint *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x24) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


