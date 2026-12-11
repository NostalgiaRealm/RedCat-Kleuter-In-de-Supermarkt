
/* ==== FUN_0049466a @ 0049466a ==== 
 * signature: int __stdcall FUN_0049466a(undefined4 * param_1)
 * body: 0049466a-00494683
 */

int FUN_0049466a(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(iVar1 + 0x22);
  }
  return iVar1;
}


