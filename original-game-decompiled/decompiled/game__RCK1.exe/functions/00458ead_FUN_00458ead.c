
/* ==== FUN_00458ead @ 00458ead ==== 
 * signature: undefined __stdcall FUN_00458ead(HWND param_1, undefined4 param_2, undefined4 param_3, HWND param_4)
 * body: 00458ead-00458fef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00458ead(HWND param_1,undefined4 param_2,undefined4 param_3,HWND param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  HWND local_10;
  code *local_c;
  ushort local_6;
  
  local_10 = param_4;
  bVar1 = false;
  if (param_4 == (HWND)0x0) {
    DAT_0052abb0 = (short)param_3;
    goto LAB_00458fba;
  }
  local_c = (code *)GetWindowLongA(param_4,-4);
  DAT_0052abb0 = 0;
  FUN_0043fbce(param_1,&local_14,(undefined2 *)0x0);
  sVar4 = (short)((uint)param_3 >> 0x10);
  if (local_c == FUN_00440511) {
    iVar3 = GetDlgCtrlID(param_1);
    if (((char)((uint)iVar3 >> 8) == -2) && (sVar4 != 2)) {
      return;
    }
    if ((sVar4 != 1) && (sVar4 != 2)) {
      return;
    }
    local_6 = 0;
    bVar1 = true;
    local_18 = 0;
    _DAT_0052912c = (uint)(sVar4 == 2);
  }
  else if (local_c != FUN_00440401) {
    FUN_00430203(local_14,(short)param_3,&local_6,&local_18,&local_20);
  }
  uVar2 = local_6 & 0x7f;
  if ((local_6 & 0x7f) == 0) {
LAB_00458f8c:
    if ((local_c != FUN_004406a8) || ((sVar4 != 8 && (sVar4 != 5)))) goto LAB_00458fa1;
  }
  else {
    if (uVar2 < 4) goto LAB_00458fba;
    if (uVar2 < 8) goto LAB_00458f8c;
    if ((uVar2 == 0x20) || (uVar2 != 0x40)) goto LAB_00458fba;
LAB_00458fa1:
    if ((local_c != FUN_00440312) || ((sVar4 != 0 && (sVar4 != 5)))) goto LAB_00458fba;
  }
  bVar1 = true;
LAB_00458fba:
  if ((bVar1) && (DAT_00529118 == 0)) {
    if (local_18 == 0) {
      local_20 = *(undefined4 *)(local_14 + 0x10);
      local_1c = *(undefined4 *)(local_14 + 0x14);
    }
    FUN_00458e58(local_10);
  }
  return;
}


