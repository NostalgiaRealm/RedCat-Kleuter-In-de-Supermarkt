
/* ==== FUN_0049498e @ 0049498e ==== 
 * signature: int __stdcall FUN_0049498e(undefined4 * param_1)
 * body: 0049498e-004949a7
 */

int FUN_0049498e(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x19);
  }
  return iVar1;
}


