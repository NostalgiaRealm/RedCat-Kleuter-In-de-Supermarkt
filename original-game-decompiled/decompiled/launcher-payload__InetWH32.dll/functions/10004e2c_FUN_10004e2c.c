
/* ==== FUN_10004e2c @ 10004e2c ==== 
 * signature: DWORD __cdecl FUN_10004e2c(uint param_1, LONG param_2, DWORD param_3)
 * body: 10004e2c-10004e7d
 */

DWORD __cdecl FUN_10004e2c(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_100051b0(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    *(byte *)((int)&DAT_10009bd8 + param_1) = *(byte *)((int)&DAT_10009bd8 + param_1) & 0xfd;
  }
  else {
    FUN_100050bc(uVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


