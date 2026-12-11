
/* ==== thunk_FUN_00458860 @ 0044cb4c ==== 
 * signature: bool __stdcall thunk_FUN_00458860(void)
 * body: 0044cb4c-0044cb50
 * thunk to: FUN_00458860
 */

bool thunk_FUN_00458860(void)

{
  SHORT SVar1;
  int iVar2;
  
  iVar2 = GetSystemMetrics(0x17);
  SVar1 = GetAsyncKeyState((iVar2 == 0) + 1);
  return (bool)('\x01' - (SVar1 == 0));
}


