
/* ==== FUN_00494cb2 @ 00494cb2 ==== 
 * signature: undefined4 __stdcall FUN_00494cb2(undefined4 * param_1)
 * body: 00494cb2-00494cd6
 */

undefined4 FUN_00494cb2(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00413839(*param_1);
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004144ec(iVar1);
  }
  return uVar2;
}


