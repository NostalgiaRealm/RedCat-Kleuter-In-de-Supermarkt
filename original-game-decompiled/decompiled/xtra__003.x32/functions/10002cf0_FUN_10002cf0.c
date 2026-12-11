
/* ==== FUN_10002cf0 @ 10002cf0 ==== 
 * signature: undefined __stdcall FUN_10002cf0(int param_1, DWORD * param_2, DWORD * param_3)
 * body: 10002cf0-10002d9d
 */

void FUN_10002cf0(int param_1,DWORD *param_2,DWORD *param_3)

{
  LPCSTR lpFileName;
  undefined3 uVar1;
  uint uVar2;
  DWORD DVar3;
  HANDLE hFindFile;
  uint local_144;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = (HANDLE)0x0;
  lpFileName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = (undefined3)(local_144 >> 8);
  local_144 = local_144 & 0xffffff00;
  uVar2 = FUN_10002760(lpFileName);
  if (uVar2 == 0) {
    local_144 = CONCAT31(uVar1,1);
  }
  else {
    hFindFile = FindFirstFileA(lpFileName,&local_140);
    DVar3 = 0;
    if (hFindFile == (HANDLE)0xffffffff) {
      DVar3 = GetLastError();
    }
    if (DVar3 == 0) {
      *param_2 = local_140.ftCreationTime.dwLowDateTime;
      param_2[1] = local_140.ftCreationTime.dwHighDateTime;
      *param_3 = local_140.ftLastWriteTime.dwLowDateTime;
      param_3[1] = local_140.ftLastWriteTime.dwHighDateTime;
      FindClose(hFindFile);
    }
    else {
      local_144 = CONCAT31(uVar1,1);
    }
  }
  if ((char)local_144 == '\0') {
    local_144 = 0;
  }
  else if (hFindFile != (HANDLE)0x0) {
    FindClose(hFindFile);
  }
  thunk_FUN_100035d0(local_144);
  return;
}


