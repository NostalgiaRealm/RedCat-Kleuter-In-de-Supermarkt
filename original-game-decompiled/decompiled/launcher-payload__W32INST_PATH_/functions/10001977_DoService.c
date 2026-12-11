
/* ==== DoService @ 10001977 ==== 
 * signature: bool __stdcall DoService(int param_1)
 * body: 10001977-10001c9c
 */

bool DoService(int param_1)

{
  char *pcVar1;
  BOOL BVar2;
  char *pcVar3;
  int iVar4;
  DWORD nNumberOfBytesToWrite;
  bool bVar5;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  char local_730 [256];
  char local_630 [256];
  char local_530 [256];
  char local_430 [256];
  char local_330 [256];
  char local_230 [512];
  DWORD local_30;
  LPCSTR local_2c;
  DWORD local_28;
  LPCSTR local_24;
  DWORD local_20;
  SC_LOCK local_1c;
  DWORD local_18;
  DWORD local_14;
  SC_HANDLE local_10;
  LPCSTR local_c;
  SC_HANDLE local_8;
  
                    /* 0x1977  2  DoService */
  if (*(int *)(param_1 + 0x20) == 1) {
    bVar5 = false;
  }
  else {
    pcVar1 = FUN_10001de2(local_430,*(char **)(param_1 + 0x28));
    pcVar1 = FUN_10001de2(local_630,pcVar1);
    pcVar1 = FUN_10001de2(local_530,pcVar1);
    local_24 = (LPCSTR)(-(uint)(local_530[0] != '\0') & (uint)local_530);
    pcVar1 = FUN_10001de2(local_730,pcVar1);
    local_2c = (LPCSTR)(-(uint)(local_730[0] != '\0') & (uint)local_730);
    pcVar1 = FUN_10001de2(local_230,pcVar1);
    local_18 = FUN_10001e0a(local_230);
    pcVar1 = FUN_10001de2(local_230,pcVar1);
    local_20 = FUN_10001e0a(local_230);
    pcVar1 = FUN_10001de2(local_230,pcVar1);
    local_28 = FUN_10001e0a(local_230);
    FUN_10001de2(local_330,pcVar1);
    bVar5 = true;
    local_c = (LPCSTR)0x0;
    local_10 = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,10);
    pcVar1 = &DAT_10003240;
    if (local_10 == (SC_HANDLE)0x0) {
      local_14 = GetLastError();
    }
    else {
      local_8 = CreateServiceA(local_10,local_430,local_330,0xf01ff,local_18,local_20,local_28,
                               local_630,(LPCSTR)0x0,(LPDWORD)0x0,&DAT_10003240,local_24,local_2c);
      local_14 = GetLastError();
      if (local_8 == (SC_HANDLE)0x0) {
        if (local_14 == 0x431) {
          local_c = (LPCSTR)0x1;
          local_8 = (SC_HANDLE)0x0;
          do {
            local_1c = LockServiceDatabase(local_10);
            if (local_1c == (SC_LOCK)0x0) {
              Sleep(0x32);
            }
            local_8 = (SC_HANDLE)((int)&local_8->unused + 1);
            if (local_1c != (SC_LOCK)0x0) {
              local_8 = OpenServiceA(local_10,local_430,2);
              if (local_8 != (SC_HANDLE)0x0) {
                BVar2 = ChangeServiceConfigA
                                  (local_8,local_18,local_20,local_28,local_630,(LPCSTR)0x0,
                                   (LPDWORD)0x0,&DAT_10003240,local_24,local_2c,local_330);
                bVar5 = BVar2 == 0;
                CloseServiceHandle(local_8);
              }
              UnlockServiceDatabase(local_1c);
              break;
            }
          } while ((int)local_8 < 0x32);
        }
      }
      else {
        bVar5 = false;
        CloseServiceHandle(local_8);
      }
      CloseServiceHandle(local_10);
    }
    pcVar3 = s_Update_100031d4;
    if (local_c == (LPCSTR)0x0) {
      pcVar3 = s_Create_100031cc;
    }
    if (bVar5) {
      pcVar1 = s_Could_not_100031c0;
    }
    wsprintfA(local_230,s__s_s_Service___s_100031ac,pcVar1,pcVar3,local_430);
    iVar4 = FUN_10001f4f(param_1);
    if (iVar4 != 0) {
      lpNumberOfBytesWritten = &local_30;
      lpOverlapped = (LPOVERLAPPED)0x0;
      nNumberOfBytesToWrite = lstrlenA(local_230);
      WriteFile(*(HANDLE *)(param_1 + 0x24),local_230,nNumberOfBytesToWrite,lpNumberOfBytesWritten,
                lpOverlapped);
    }
    if (bVar5) {
      if (*(int *)(param_1 + 0x34) == 0) {
        lstrcpyA(local_230,*(LPCSTR *)(param_1 + 0x30));
        lstrcatA(local_230,&DAT_100031a8);
        lstrcatA(local_230,local_330);
        lstrcatA(local_230,&DAT_100031a4);
        FormatMessageA(0x1100,(LPCVOID)0x0,local_14,0x400,(LPSTR)&local_c,0,(va_list *)0x0);
        lstrcatA(local_230,local_c);
        LocalFree(local_c);
        MessageBoxA(*(HWND *)(param_1 + 4),local_230,*(LPCSTR *)(param_1 + 0x2c),0);
      }
    }
    else {
      FUN_10001ec3(param_1,s_RESTART_10003198,&DAT_100031a0);
    }
  }
  return bVar5;
}


