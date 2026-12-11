
/* ==== FUN_1000c490 @ 1000c490 ==== 
 * signature: DWORD __stdcall FUN_1000c490(uint param_1, undefined4 param_2, LONG param_3, DWORD param_4)
 * body: 1000c490-1000c490
 */

DWORD FUN_1000c490(uint param_1,LONG param_2,LONG param_3,DWORD param_4)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_1000c3a0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_1000a510(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}


