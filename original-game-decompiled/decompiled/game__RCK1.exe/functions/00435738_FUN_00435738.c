
/* ==== FUN_00435738 @ 00435738 ==== 
 * signature: undefined4 __stdcall FUN_00435738(int param_1)
 * body: 00435738-0043578f
 */

undefined4 FUN_00435738(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int **)(param_1 + 0xe) != (int *)0x0) {
    FUN_0044d7f5(*(int **)(param_1 + 0xe));
    *(undefined4 *)(param_1 + 0xe) = 0;
  }
  bVar1 = FUN_00417985(*(undefined4 *)(param_1 + 2),0xf);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_00417827(*(undefined4 *)(param_1 + 2));
    iVar2 = FUN_0044d782(*(undefined4 **)(iVar2 + 0x18),&local_8);
    if (iVar2 != 0) {
      local_8 = 0;
    }
  }
  return local_8;
}


