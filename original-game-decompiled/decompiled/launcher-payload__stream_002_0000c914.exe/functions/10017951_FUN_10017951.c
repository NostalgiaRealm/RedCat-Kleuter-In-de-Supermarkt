
/* ==== FUN_10017951 @ 10017951 ==== 
 * signature: undefined __cdecl FUN_10017951(DWORD param_1)
 * body: 10017951-10017a1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10017951(DWORD param_1)

{
  uint local_12c [15];
  undefined1 local_ed;
  uint local_2c [8];
  uint local_c;
  int local_8;
  
  if (*(int *)(DAT_10024f6c + 0x38) != 0) {
    FUN_10015376(&local_8,&local_c);
    if ((DAT_10024f7c != DAT_10025474) || (param_1 != 1)) {
      DAT_10025474 = DAT_10024f7c;
      _DAT_1002560c = 4;
      if (param_1 == 0) {
        _DAT_1002560c = 6;
      }
      GetWindowTextA(DAT_10024f00,(LPSTR)local_12c,0x100);
      if (DAT_10024f7c != '\0') {
        wsprintfA((LPSTR)local_2c,s____d___10022148,(uint)(byte)DAT_10024f7c);
        FUN_10019130(local_12c,local_2c);
      }
      local_ed = 0;
      lstrcpyA(&DAT_10025618,(LPCSTR)local_12c);
      Shell_NotifyIconA(param_1,(PNOTIFYICONDATAA)&DAT_10025600);
    }
  }
  return;
}


