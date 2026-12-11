
/* ==== FUN_004949cc @ 004949cc ==== 
 * signature: int __stdcall FUN_004949cc(undefined4 * param_1)
 * body: 004949cc-004949e5
 */

int FUN_004949cc(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(iVar1 + 0x24);
  }
  return iVar1;
}


