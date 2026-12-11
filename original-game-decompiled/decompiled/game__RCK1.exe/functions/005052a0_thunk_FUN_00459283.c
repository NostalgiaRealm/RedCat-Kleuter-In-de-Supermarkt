
/* ==== thunk_FUN_00459283 @ 005052a0 ==== 
 * signature: uint __stdcall thunk_FUN_00459283(void)
 * body: 005052a0-005052a4
 * thunk to: FUN_00459283
 */

uint thunk_FUN_00459283(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *DAT_00538708 = DVar1 >> 4;
  return *DAT_00538708;
}


