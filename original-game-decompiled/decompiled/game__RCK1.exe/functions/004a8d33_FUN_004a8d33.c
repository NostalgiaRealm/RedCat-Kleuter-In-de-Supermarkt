
/* ==== FUN_004a8d33 @ 004a8d33 ==== 
 * signature: int __stdcall FUN_004a8d33(void)
 * body: 004a8d33-004a8d55
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004a8d33(void)

{
  int iVar1;
  
  if (DAT_0052ab78 == 0) {
    iVar1 = DAT_0052ab64 - _DAT_0052ab68;
  }
  else {
    iVar1 = DAT_0052ab78 - DAT_0052ab70;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


