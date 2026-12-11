
/* ==== FUN_0050f6d0 @ 0050f6d0 ==== 
 * signature: int __stdcall FUN_0050f6d0(void)
 * body: 0050f6d0-0050f73d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0050f6d0(void)

{
  int iVar1;
  
  iVar1 = FUN_0050ce90();
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_0052ca14 == 0) {
    _DAT_0052c844 = 1;
    DAT_0052ca14 = FUN_0050ca30(DAT_0052ca20);
    if (DAT_0052ca14 != 0) {
      if (DAT_0052ca1c != 0) {
        FUN_0050cb70(DAT_0052ca14,DAT_0052ca1c);
      }
      if (DAT_0052ca18 != 0xffff) {
        FUN_0050cc30(DAT_0052ca14,DAT_0052ca18);
      }
    }
  }
  FUN_0050cea0();
  return DAT_0052ca14;
}


