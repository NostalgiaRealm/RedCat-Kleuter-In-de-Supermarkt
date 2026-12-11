
/* ==== FUN_00458860 @ 00458860 ==== 
 * signature: bool __stdcall FUN_00458860(void)
 * body: 00458860-00458881
 */

bool FUN_00458860(void)

{
  SHORT SVar1;
  int iVar2;
  
  iVar2 = GetSystemMetrics(0x17);
  SVar1 = GetAsyncKeyState((iVar2 == 0) + 1);
  return (bool)('\x01' - (SVar1 == 0));
}


