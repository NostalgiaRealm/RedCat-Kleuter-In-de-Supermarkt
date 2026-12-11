
/* ==== f19 @ 1000fa44 ==== 
 * signature: undefined4 __stdcall f19(uint param_1)
 * body: 1000fa44-1000fc40
 */

undefined4 f19(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  HANDLE hObject;
  int iVar4;
  INT_PTR IVar5;
  undefined4 uVar6;
  void *this;
  CHAR local_550 [256];
  byte local_450;
  undefined1 local_308 [256];
  byte local_208 [512];
  char *local_8;
  
                    /* 0xfa44  26  f19 */
  pcVar3 = FUN_10011eb0((char *)local_208,*(char **)(param_1 + 0x20));
  bVar1 = FUN_1001810a(this,local_208);
  local_8 = FUN_10011eb0((char *)local_208,pcVar3);
  param_1 = 0;
  SetErrorMode(0x8001);
  bVar2 = bVar1 & 0xc1;
  if (bVar2 < 2) {
    param_1 = FUN_10013b31((LPCSTR)local_208);
    if ((bVar1 & 1) == 0) {
      param_1 = (uint)(param_1 == 0);
    }
  }
  else if (0x3f < bVar2) {
    if (bVar2 < 0x42) {
      iVar4 = FUN_100136c2((LPCSTR)local_208,0x17,local_550);
      if (iVar4 == 0) {
        if (((bVar1 & 1) == 0) && ((local_450 & 0x10) == 0)) {
          param_1 = 1;
        }
        if (((bVar1 & 1) != 0) && ((local_450 & 0x10) != 0)) {
          param_1 = 1;
        }
        FUN_1001381c((int)local_550);
      }
    }
    else if (bVar2 == 0x80) {
      lstrcatA((LPSTR)local_208,&DAT_1002134c);
      lstrcatA((LPSTR)local_208,PTR_s_GLBSINST____10021040);
      lstrcatA((LPSTR)local_208,&DAT_10021628);
      hObject = (HANDLE)FUN_1001383c((LPCSTR)local_208,1,1);
      if ((int)hObject < 0) {
        param_1 = 1;
      }
      else {
        CloseHandle(hObject);
        DeleteFileA((LPCSTR)local_208);
      }
    }
    else if (bVar2 == 0x81) {
      FUN_1000a906(local_308,(byte *)s__TEMP___PSAPI_PATH___10021db8);
      param_1 = FUN_100174c7((LPCSTR)local_208,(FARPROC)local_308);
    }
  }
  SetErrorMode(0x8000);
  if (param_1 == 0) {
    uVar6 = 0;
  }
  else {
    pcVar3 = FUN_10011eb0((char *)local_208,local_8);
    if (local_208[0] != 0) {
      FUN_10011eb0(&DAT_10025200,pcVar3);
      IVar5 = FUN_10013d76((HWND)0x0,(char *)local_208,&DAT_10025200,-(uint)((bVar1 & 6) != 6) & 2);
      if (IVar5 == 2) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}


