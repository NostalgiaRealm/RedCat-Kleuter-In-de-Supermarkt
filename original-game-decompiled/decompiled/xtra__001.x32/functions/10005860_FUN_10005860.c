
/* ==== FUN_10005860 @ 10005860 ==== 
 * signature: undefined4 __stdcall FUN_10005860(HANDLE param_1)
 * body: 10005860-10005860
 */

undefined4 FUN_10005860(HANDLE param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_100059d0((uint)param_1);
  if (iVar1 != -1) {
    if ((param_1 == (HANDLE)0x1) || (param_1 == (HANDLE)0x2)) {
      iVar1 = FUN_100059d0(1);
      iVar2 = FUN_100059d0(2);
      if (iVar1 == iVar2) goto LAB_100058b6;
    }
    hObject = (HANDLE)FUN_100059d0((uint)param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100058b8;
    }
  }
LAB_100058b6:
  DVar4 = 0;
LAB_100058b8:
  FUN_10005930((uint)param_1);
  *(undefined1 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_10005ac0(DVar4);
    return 0xffffffff;
  }
  return 0;
}


