
/* ==== thunk_FUN_10002ca0 @ 10001145 ==== 
 * signature: undefined __stdcall thunk_FUN_10002ca0(int param_1, uint * param_2)
 * body: 10001145-10001149
 * thunk to: FUN_10002ca0
 */

void thunk_FUN_10002ca0(int param_1,uint *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  
  iVar2 = 0;
  lpFileName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  *param_2 = 3;
  DVar1 = GetFileAttributesA(lpFileName);
  if (DVar1 == 0xffffffff) {
    iVar2 = -0x7ffbfc7c;
  }
  if ((iVar2 == 0) && ((DVar1 & 1) != 0)) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  thunk_FUN_100035d0(iVar2);
  return;
}


