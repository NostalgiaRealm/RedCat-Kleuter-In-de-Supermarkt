
/* ==== FUN_100054c0 @ 100054c0 ==== 
 * signature: undefined4 __stdcall FUN_100054c0(uint param_1)
 * body: 100054c0-100054c0
 */

undefined4 FUN_100054c0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_1000b2c0 <= param_1) {
LAB_1000554c:
    pDVar3 = FUN_10005b40();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000554c;
  FUN_10005a20(param_1);
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_100059d0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000553d;
    pDVar3 = FUN_10005b50();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_10005b40();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000553d:
  FUN_10005a90(param_1);
  return uVar5;
}


