
/* ==== FUN_0043f148 @ 0043f148 ==== 
 * signature: undefined __stdcall FUN_0043f148(void)
 * body: 0043f148-0043f19f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043f148(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (100 < DVar1 - _DAT_00528af4) {
    _DAT_00528af4 = DVar1;
    if (*(int *)((int)DAT_00533aa0 + 0xa2a) != 0) {
      FUN_0043d326();
    }
    (*DAT_00533a54)(*DAT_00533aa0);
    if (*(int *)((int)DAT_00533aa0 + 0xa2e) != 0) {
      FUN_0043d708();
    }
  }
  return;
}


