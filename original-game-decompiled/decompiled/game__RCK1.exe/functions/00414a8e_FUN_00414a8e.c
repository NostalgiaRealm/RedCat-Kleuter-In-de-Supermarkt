
/* ==== FUN_00414a8e @ 00414a8e ==== 
 * signature: undefined4 __stdcall FUN_00414a8e(int param_1, short param_2)
 * body: 00414a8e-00414ace
 */

undefined4 FUN_00414a8e(int param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_1c [6];
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 < 1)) {
    uVar3 = 0;
  }
  else {
    FUN_00417f67(param_1,0xd,local_1c,0);
    puVar2 = (undefined4 *)FUN_00414a80(param_2);
    uVar3 = FUN_0045e501(puVar2,local_1c[0],iVar1);
  }
  return uVar3;
}


