
/* ==== FUN_00459283 @ 00459283 ==== 
 * signature: uint __stdcall FUN_00459283(void)
 * body: 00459283-0045929c
 */

uint FUN_00459283(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *DAT_00538708 = DVar1 >> 4;
  return *DAT_00538708;
}


