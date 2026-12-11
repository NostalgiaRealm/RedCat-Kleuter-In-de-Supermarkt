
/* ==== FUN_0040ebc2 @ 0040ebc2 ==== 
 * signature: bool __stdcall FUN_0040ebc2(void)
 * body: 0040ebc2-0040ebd4
 */

bool FUN_0040ebc2(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  return (DVar1 & 0x80000000) == 0;
}


