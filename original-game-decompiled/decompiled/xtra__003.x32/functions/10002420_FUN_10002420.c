
/* ==== FUN_10002420 @ 10002420 ==== 
 * signature: undefined __stdcall FUN_10002420(int param_1)
 * body: 10002420-1000246c
 */

void FUN_10002420(int param_1)

{
  LPCSTR lpPathName;
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  
  lpPathName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = FUN_10001ee0(lpPathName);
  if (uVar1 == 0) {
    thunk_FUN_100035d0(0x80040386);
    return;
  }
  BVar2 = CreateDirectoryA(lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    thunk_FUN_100035d0(DVar3);
    return;
  }
  thunk_FUN_100035d0(0);
  return;
}


