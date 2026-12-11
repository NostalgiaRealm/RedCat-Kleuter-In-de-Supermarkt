
/* ==== FUN_0049428c @ 0049428c ==== 
 * signature: undefined4 __stdcall FUN_0049428c(undefined4 * param_1)
 * body: 0049428c-004942b7
 */

undefined4 FUN_0049428c(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  if ((iVar2 != 0) && (bVar1 = FUN_00417985(*param_1,10), CONCAT31(extraout_var,bVar1) != 0)) {
    uVar3 = FUN_00414444(*param_1);
    return uVar3;
  }
  return 0;
}


