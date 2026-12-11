
/* ==== FUN_004946e6 @ 004946e6 ==== 
 * signature: int __stdcall FUN_004946e6(undefined4 * param_1)
 * body: 004946e6-00494700
 */

int FUN_004946e6(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(char *)(iVar1 + 0x27) + -1;
  }
  return iVar1;
}


