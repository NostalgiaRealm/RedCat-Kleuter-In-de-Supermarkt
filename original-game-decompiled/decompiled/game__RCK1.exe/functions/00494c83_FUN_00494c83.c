
/* ==== FUN_00494c83 @ 00494c83 ==== 
 * signature: undefined4 __stdcall FUN_00494c83(undefined4 * param_1, int param_2)
 * body: 00494c83-00494cb1
 */

undefined4 FUN_00494c83(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  
  FUN_00413839(*param_1);
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = FUN_004144b4(iVar2,param_2);
    uVar3 = FUN_00494c3e(CONCAT31(extraout_var,bVar1));
  }
  return uVar3;
}


