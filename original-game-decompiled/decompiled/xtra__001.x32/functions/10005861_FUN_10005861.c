
/* ==== FUN_10005861 @ 10005861 ==== 
 * signature: undefined FUN_10005861(void)
 * body: 10005861-100058ef
 */

undefined4 FUN_10005861(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_100059d0(param_2);
  if (iVar1 != -1) {
    if ((param_2 == 1) || (param_2 == 2)) {
      iVar1 = FUN_100059d0(1);
      iVar2 = FUN_100059d0(2);
      if (iVar1 == iVar2) goto LAB_100058b6;
    }
    hObject = (HANDLE)FUN_100059d0(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100058b8;
    }
  }
LAB_100058b6:
  DVar4 = 0;
LAB_100058b8:
  FUN_10005930(param_2);
  *(undefined1 *)((&DAT_1000b1c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_10005ac0(DVar4);
    return 0xffffffff;
  }
  return 0;
}


