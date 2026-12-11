
/* ==== FUN_004b6017 @ 004b6017 ==== 
 * signature: undefined4 __stdcall FUN_004b6017(int * param_1)
 * body: 004b6017-004b6049
 */

undefined4 FUN_004b6017(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  uVar2 = 0x80040002;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 0xc) + 0xc))(*(int **)(param_1[1] + 0xc),0x28);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x24) = unaff_retaddr;
  }
  return uVar2;
}


