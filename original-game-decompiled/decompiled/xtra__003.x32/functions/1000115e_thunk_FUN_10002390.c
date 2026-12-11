
/* ==== thunk_FUN_10002390 @ 1000115e ==== 
 * signature: undefined __stdcall thunk_FUN_10002390(int param_1)
 * body: 1000115e-10001162
 * thunk to: FUN_10002390
 */

void thunk_FUN_10002390(int param_1)

{
  uint uVar1;
  HANDLE hObject;
  DWORD DVar2;
  
  uVar1 = FUN_10001ee0(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  if (uVar1 == 0) {
    thunk_FUN_100035d0(0x80040386);
    return;
  }
  hObject = CreateFileA(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),0xc0000000,0,
                        (LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
    thunk_FUN_100035d0(DVar2);
    return;
  }
  CloseHandle(hObject);
  thunk_FUN_100035d0(0);
  return;
}


