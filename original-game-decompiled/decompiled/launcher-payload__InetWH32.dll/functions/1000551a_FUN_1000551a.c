
/* ==== FUN_1000551a @ 1000551a ==== 
 * signature: undefined4 __stdcall FUN_1000551a(uint param_1)
 * body: 1000551a-1000551a
 */

undefined4 FUN_1000551a(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_100051b0(1);
    iVar2 = FUN_100051b0(2);
    if (iVar1 != iVar2) goto LAB_10005544;
  }
  else {
LAB_10005544:
    hObject = (HANDLE)FUN_100051b0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10005564;
    }
  }
  DVar4 = 0;
LAB_10005564:
  FUN_10005141(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_10009bd8 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_100050bc(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


