
/* ==== FUN_10002ba0 @ 10002ba0 ==== 
 * signature: undefined __stdcall FUN_10002ba0(int param_1, LONG param_2)
 * body: 10002ba0-10002c65
 */

void FUN_10002ba0(int param_1,LONG param_2)

{
  undefined3 uVar1;
  uint uVar2;
  DWORD DVar3;
  BOOL BVar4;
  HANDLE hFile;
  undefined4 local_4;
  
  hFile = (HANDLE)0x0;
  uVar1 = (undefined3)(local_4 >> 8);
  local_4 = local_4 & 0xffffff00;
  uVar2 = FUN_10002760(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  if (uVar2 == 0) {
    local_4 = CONCAT31(uVar1,1);
  }
  else {
    hFile = CreateFileA(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),0xc0000000,0,
                        (LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffff) {
      GetLastError();
      local_4 = CONCAT31(uVar1,1);
    }
    else {
      DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,0);
      if (DVar3 == 0xffffffff) {
        GetLastError();
        local_4 = CONCAT31(uVar1,1);
      }
      else {
        BVar4 = SetEndOfFile(hFile);
        if (BVar4 == 0) {
          GetLastError();
          local_4 = CONCAT31(uVar1,1);
        }
        else {
          CloseHandle(hFile);
          hFile = (HANDLE)0x0;
        }
      }
    }
  }
  if ((char)local_4 == '\0') {
    local_4 = 0;
  }
  else if (hFile != (HANDLE)0x0) {
    CloseHandle(hFile);
  }
  thunk_FUN_100035d0(local_4);
  return;
}


