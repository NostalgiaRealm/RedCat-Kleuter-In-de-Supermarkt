
/* ==== FUN_00505480 @ 00505480 ==== 
 * signature: int __cdecl FUN_00505480(int * param_1)
 * body: 00505480-005054e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00505480(int *param_1)

{
  UINT uMode;
  int iVar1;
  
  _DAT_0052c5f8 = 1;
  uMode = SetErrorMode(0x8000);
  iVar1 = FUN_005054f0();
  if (iVar1 == 0) {
    iVar1 = FUN_00505560();
    if (iVar1 != 0) {
      FUN_00505720();
      SetErrorMode(uMode);
      return iVar1;
    }
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_00505610();
      *param_1 = iVar1;
    }
    if (DAT_0052c604 == 1) {
      FUN_00505aff();
    }
    iVar1 = 0;
  }
  SetErrorMode(uMode);
  return iVar1;
}


