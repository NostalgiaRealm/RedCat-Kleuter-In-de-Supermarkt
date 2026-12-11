
/* ==== FUN_1000551b @ 1000551b ==== 
 * signature: undefined FUN_1000551b(void)
 * body: 1000551b-1000558c
 */

undefined4 FUN_1000551b(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = FUN_100051b0(1);
    iVar2 = FUN_100051b0(2);
    if (iVar1 != iVar2) goto LAB_10005544;
  }
  else {
LAB_10005544:
    hObject = (HANDLE)FUN_100051b0(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10005564;
    }
  }
  DVar4 = 0;
LAB_10005564:
  FUN_10005141(param_2);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_10009bd8 + param_2) = 0;
    uVar5 = 0;
  }
  else {
    FUN_100050bc(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


