
/* ==== FUN_004fd8f8 @ 004fd8f8 ==== 
 * signature: undefined __stdcall FUN_004fd8f8(HWND param_1)
 * body: 004fd8f8-004fd9df
 */

void FUN_004fd8f8(HWND param_1)

{
  HMENU hMenu;
  char *pcVar1;
  CHAR local_a8 [52];
  uint local_74 [13];
  uint local_40 [13];
  int local_c;
  undefined2 local_6;
  
  FUN_0043fbce(param_1,&local_c,&local_6);
  if ((local_c == 0) || (*(short *)(local_c + 0x6c) != 2)) {
    hMenu = GetSystemMenu(param_1,0);
    DeleteMenu(hMenu,0xf130,0);
    DeleteMenu(hMenu,7,0x400);
    GetMenuStringA(hMenu,0xf060,(LPSTR)local_40,0x32,0);
    LoadStringA(DAT_00538798,0x401,local_a8,0x32);
    pcVar1 = _strchr((char *)local_40,9);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      pcVar1 = _strchr(pcVar1 + 1,0x2b);
      if (pcVar1 != (char *)0x0) {
        wsprintfA((LPSTR)local_74,local_a8,pcVar1 + 1);
        FUN_0050f830(local_40,local_74);
        ModifyMenuA(hMenu,0xf060,0,0xf060,(LPCSTR)local_40);
      }
    }
  }
  return;
}


