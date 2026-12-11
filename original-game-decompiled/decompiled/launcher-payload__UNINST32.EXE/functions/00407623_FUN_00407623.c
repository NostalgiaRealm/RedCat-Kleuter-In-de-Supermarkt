
/* ==== FUN_00407623 @ 00407623 ==== 
 * signature: undefined __cdecl FUN_00407623(int param_1)
 * body: 00407623-0040788b
 */

void __cdecl FUN_00407623(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *_Str;
  int iVar5;
  char local_408 [256];
  char local_308 [256];
  char local_208 [256];
  BYTE local_108 [256];
  int local_8;
  
  if (*DAT_00413898 != 0) {
    local_8 = 0;
    piVar4 = DAT_00413898;
    do {
      if (**(char **)((int)piVar4 + local_8) == '\"') {
        _Str = *(char **)((int)piVar4 + local_8) + 1;
        pcVar1 = _strchr(_Str,0x22);
        piVar4 = DAT_00413898;
        if (pcVar1 != (char *)0x0) {
          _strncpy(local_208,_Str,(int)pcVar1 - (int)_Str);
          (local_208 + (int)pcVar1)[-(int)_Str] = '\0';
          for (; (*_Str != '\0' && (*_Str != '\r')); _Str = _Str + 1) {
          }
          while( true ) {
            pcVar1 = _Str;
            if (*_Str != '\0') {
              pcVar1 = _Str + 2;
            }
            piVar4 = DAT_00413898;
            if (*pcVar1 == '\0') break;
            _Str = pcVar1;
            if (*pcVar1 == '\"') {
              _Str = pcVar1 + 1;
              pcVar2 = _strchr(_Str,0x22);
              if (pcVar2 != (char *)0x0) {
                _strncpy(local_308,_Str,(int)pcVar2 - (int)_Str);
                iVar3 = -(int)_Str;
                _Str = pcVar2 + 1;
                (local_308 + (int)pcVar2)[iVar3] = '\0';
                if ((*_Str == ',') && (pcVar2[2] == '\"')) {
                  _Str = pcVar2 + 3;
                  pcVar2 = _strchr(_Str,0x22);
                  if (pcVar2 != (char *)0x0) {
                    _strncpy(local_408,_Str,(int)pcVar2 - (int)_Str);
                    (local_408 + (int)pcVar2)[-(int)_Str] = '\0';
                    iVar5 = param_1 * 4;
                    iVar3 = lstrcmpiA(local_408,(LPCSTR)(*(int *)(DAT_00413850 + iVar5) + 0x200));
                    if ((iVar3 == 0) ||
                       ((iVar3 = lstrcmpiA(local_208,*(LPCSTR *)(DAT_00413850 + iVar5)), iVar3 == 0
                        && (iVar3 = lstrcmpiA(local_308,
                                              (LPCSTR)(*(int *)(DAT_00413850 + iVar5) + 0x100)),
                           iVar3 == 0)))) {
                      *pcVar1 = '*';
                      wsprintfA((LPSTR)local_108,s__ShowGroup__s_2___004105a4,local_208);
                      FUN_0040788c(local_108);
                      wsprintfA((LPSTR)local_108,s__ShowGroup__s_1___00410590,local_208);
                      FUN_0040788c(local_108);
                      wsprintfA((LPSTR)local_108,s__DeleteItem__s___0041057c,local_308);
                      FUN_0040788c(local_108);
                      iVar3 = FUN_004078d3(*(char **)((int)DAT_00413898 + local_8));
                      if ((iVar3 != 0) &&
                         (iVar3 = lstrcmpiA(local_208,s_STARTUP_00410574), iVar3 != 0)) {
                        wsprintfA((LPSTR)local_108,s__DeleteGroup__s___00410560,local_208);
                        FUN_0040788c(local_108);
                      }
                    }
                  }
                }
              }
            }
            for (; (*_Str != '\0' && (*_Str != '\r')); _Str = _Str + 1) {
            }
          }
        }
      }
      local_8 = local_8 + 4;
    } while (*(int *)((int)piVar4 + local_8) != 0);
  }
  return;
}


