
/* ==== FUN_1000b9a0 @ 1000b9a0 ==== 
 * signature: undefined4 __stdcall FUN_1000b9a0(uint param_1)
 * body: 1000b9a0-1000b9a0
 */

undefined4 FUN_1000b9a0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_100154c0 <= param_1) {
LAB_1000ba2c:
    pDVar3 = FUN_1000a590();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000ba2c;
  FUN_1000c3f0(param_1);
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_1000c3a0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000ba1d;
    pDVar3 = FUN_1000a5a0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_1000a590();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000ba1d:
  FUN_1000c460(param_1);
  return uVar5;
}


