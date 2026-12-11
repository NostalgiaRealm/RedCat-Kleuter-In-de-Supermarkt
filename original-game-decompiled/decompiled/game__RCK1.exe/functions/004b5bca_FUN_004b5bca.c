
/* ==== FUN_004b5bca @ 004b5bca ==== 
 * signature: int __stdcall FUN_004b5bca(int param_1)
 * body: 004b5bca-004b5bef
 */

int FUN_004b5bca(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == -1) {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = FUN_004b5b61(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_004b6409(param_1);
    }
  }
  return iVar1;
}


