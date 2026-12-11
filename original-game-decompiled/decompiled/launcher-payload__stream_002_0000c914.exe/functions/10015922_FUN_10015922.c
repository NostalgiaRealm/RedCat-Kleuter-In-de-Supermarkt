
/* ==== FUN_10015922 @ 10015922 ==== 
 * signature: undefined __cdecl FUN_10015922(int param_1, int param_2)
 * body: 10015922-10015c20
 */

void __cdecl FUN_10015922(int param_1,int param_2)

{
  CHAR CVar1;
  HMODULE hModule;
  int iVar2;
  HANDLE hObject;
  DWORD DVar3;
  LPCSTR pCVar4;
  CHAR local_908 [256];
  CHAR local_808 [256];
  byte local_708 [256];
  CHAR local_608 [256];
  CHAR local_508 [256];
  CHAR local_408 [256];
  CHAR local_308 [512];
  byte local_108 [256];
  FARPROC local_8;
  
  if ((DAT_100255c0 != (byte *)0x0) && (FUN_1000a906(local_108,DAT_100255c0), local_108[0] != 0)) {
    FUN_10011ab8(&DAT_10021438,local_308);
    CVar1 = FUN_100160fb(local_308);
    if (CVar1 != '\\') {
      lstrcatA(local_308,&DAT_1002134c);
    }
    lstrcatA(local_308,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255c8);
    FUN_10011b3b(&DAT_100217f8,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255cc);
    FUN_10011b3b(&DAT_10022060,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255d0);
    FUN_10011b3b(&DAT_1002205c,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255d4);
    FUN_10011b3b(&DAT_10022058,(LPCSTR)local_108);
    FUN_10015772((LPSTR)local_108,1,0);
    FUN_10011b3b(&DAT_10022054,(LPCSTR)local_108);
    if ((param_2 == -1) && (param_1 == 0)) {
      param_2 = 1;
      FUN_10011b3b(&DAT_10022048,s_Success_1002204c);
      FUN_10011b3b(&DAT_10022044,&DAT_10024b64);
    }
    else {
      param_2 = 0;
      FUN_10011b3b(&DAT_10022048,s_Failed_1002203c);
      pCVar4 = DAT_10024efc;
      if (*DAT_10024efc == '\0') {
        if (*(char *)(DAT_10024f6c + 0x28) == '\0') {
          pCVar4 = *(LPCSTR *)(DAT_10025758 + 4);
        }
        else if (*(char *)(DAT_10024f6c + 0x28) == '\x01') {
          pCVar4 = *(LPCSTR *)(DAT_10025758 + 8);
        }
        else {
          pCVar4 = *(LPCSTR *)(DAT_10025758 + 0x1c);
        }
      }
      FUN_10011b3b(&DAT_10022044,pCVar4);
      if (param_1 != 0) {
        FUN_10011b3b(&DAT_10022044,s_Installation_terminated_abnormal_10022018);
      }
    }
    FUN_1000a91c(DAT_10025814,DAT_100255c4,0xf000);
    hModule = LoadLibraryA(s_ismif32_dll_1002200c);
    if (hModule != (HMODULE)0x0) {
      local_8 = GetProcAddress(hModule,s_InstallStatusMIF_10021ff8);
      if (local_8 != (FARPROC)0x0) {
        FUN_1000a906(local_708,DAT_100255c0);
        FUN_10011ab8(&DAT_100217f8,local_508);
        FUN_10011ab8(&DAT_10022060,local_808);
        FUN_10011ab8(&DAT_1002205c,local_408);
        FUN_10011ab8(&DAT_10022058,local_908);
        FUN_10011ab8(&DAT_10022044,local_608);
        iVar2 = (*local_8)(local_708,local_508,local_808,local_408,&DAT_10021ff4,local_908,local_608
                           ,param_2);
        if (iVar2 != 0) {
          FreeLibrary(hModule);
          return;
        }
      }
      FreeLibrary(hModule);
    }
    hObject = (HANDLE)FUN_1001383c(local_308,1,1);
    if (-1 < (int)hObject) {
      DVar3 = lstrlenA((LPCSTR)DAT_10025814);
      FileWrite(hObject,DAT_10025814,DVar3);
      CloseHandle(hObject);
    }
  }
  return;
}


