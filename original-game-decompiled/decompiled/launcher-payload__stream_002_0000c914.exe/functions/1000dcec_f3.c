
/* ==== f3 @ 1000dcec ==== 
 * signature: undefined4 __stdcall f3(int param_1)
 * body: 1000dcec-1000e0d7
 */

undefined4 f3(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  CHAR CVar3;
  int iVar4;
  undefined4 uVar5;
  char *lpString2;
  char local_818 [256];
  CHAR local_718 [256];
  CHAR local_618 [256];
  CHAR local_518 [256];
  char local_418;
  CHAR local_417 [245];
  CHAR aCStack_322 [10];
  CHAR local_318 [256];
  CHAR local_218 [256];
  char local_118;
  CHAR local_117 [255];
  int local_18;
  byte *local_14;
  HANDLE local_10;
  int local_c;
  HANDLE local_8;
  
                    /* 0xdcec  44  f3 */
  iVar2 = param_1;
  if (*(char *)(param_1 + 0x18) == '\x01') {
LAB_1000e0cf:
    uVar5 = 0;
  }
  else {
    GetWindowsDirectoryA(local_218,0x100);
    CVar3 = FUN_100160fb(local_218);
    if (CVar3 != '\\') {
      lstrcatA(local_218,&DAT_1002134c);
    }
    lstrcatA(local_218,s_SYSTEM_INI_10021cb0);
    lstrcpyA(local_318,local_218);
    lpString2 = s__GLBS382_TMP_10021ca0;
    iVar4 = lstrlenA(local_318);
    lstrcpyA(aCStack_322 + iVar4,lpString2);
    local_8 = (HANDLE)FUN_1001383c(local_218,0,0);
    if (-1 < (int)local_8) {
      local_10 = (HANDLE)FUN_1001383c(local_318,1,1);
      if (-1 < (int)local_10) {
        FUN_10014921(local_8);
        puVar1 = (undefined4 *)(param_1 + 0x20);
        param_1 = 0;
        local_c = 0;
        FUN_1000e0d8(&local_418,(LPSTR)*puVar1);
        iVar4 = FUN_10014940(&local_118,0x100,local_8);
        if (iVar4 != 0) {
          do {
            local_14 = (byte *)FUN_1000e0d8(local_818,&local_118);
            if (param_1 == 1) {
              if (local_418 != ';') {
                iVar4 = lstrcmpiA((LPCSTR)local_14,&local_418);
                if (iVar4 == 0) {
                  iVar4 = lstrcmpiA(&local_118,*(LPCSTR *)(iVar2 + 0x20));
                  if (iVar4 == 0) {
                    param_1 = 0;
                    goto LAB_1000ded9;
                  }
                  lstrcpyA(local_618,&local_118);
                  local_118 = ';';
                  lstrcpyA(local_117,local_618);
                  local_c = 1;
                }
                if (local_418 != ';') goto LAB_1000ded9;
              }
              iVar4 = lstrcmpiA((LPCSTR)local_14,local_417);
              if (iVar4 == 0) {
                lstrcpyA(local_618,&local_118);
                local_118 = ';';
                lstrcpyA(local_117,local_618);
                local_c = 1;
              }
            }
LAB_1000ded9:
            local_18 = 0;
            if ((param_1 == 1) && (*local_14 == 0x5b)) {
              if (local_418 != ';') {
                local_18 = FUN_1000d0a5(local_10,*(LPCSTR *)(iVar2 + 0x20),1);
                local_c = 1;
              }
              param_1 = 2;
            }
            iVar4 = FUN_1001d4c0(local_14,s__386Enh__10021c94,(void *)0x8);
            if (iVar4 == 0) {
              param_1 = 1;
            }
            if ((local_18 < 0) || (iVar4 = FUN_1000d0a5(local_10,&local_118,1), iVar4 < 0)) {
              FUN_10012621(s_SYSTEM_INI_10021cb0,0);
              CloseHandle(local_8);
              CloseHandle(local_10);
              DeleteFileA(local_318);
              return 1;
            }
            iVar4 = FUN_10014940(&local_118,0x100,local_8);
          } while (iVar4 != 0);
          if ((param_1 == 1) && (**(LPCSTR *)(iVar2 + 0x20) != ';')) {
            FUN_1000d0a5(local_10,*(LPCSTR *)(iVar2 + 0x20),1);
            local_c = 1;
          }
        }
        CloseHandle(local_8);
        CloseHandle(local_10);
        if (local_c == 0) {
          DeleteFileA(local_318);
        }
        else {
          iVar4 = FUN_1001d4c0(*(byte **)(iVar2 + 0x20),s_device__10021c8c,(void *)0x7);
          if (iVar4 == 0) {
            lstrcpyA(local_518,s_Add_Device__10021c7c);
            if ((*(char *)(*(int *)(iVar2 + 0x20) + 8) != ':') &&
               (*(char *)(*(int *)(iVar2 + 0x20) + 7) != '\\')) {
              GetSystemDirectoryA(local_718,0x100);
              lstrcatA(local_518,local_718);
              CVar3 = FUN_100160fb(local_718);
              if (CVar3 != '\\') {
                lstrcatA(local_518,&DAT_1002134c);
              }
            }
            lstrcatA(local_518,(LPCSTR)(*(int *)(iVar2 + 0x20) + 7));
            FUN_100029a8(local_518);
          }
          FUN_100124c7(local_218,local_318,*(byte *)(iVar2 + 0x28) & 4);
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 4;
          FUN_10011ab8(s_RESTART_10021bc4,&local_118);
          if (local_118 != 'S') {
            FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021c78);
          }
        }
        goto LAB_1000e0cf;
      }
      CloseHandle(local_8);
    }
    uVar5 = FUN_10012621(s_SYSTEM_INI_10021cb0,0);
  }
  return uVar5;
}


