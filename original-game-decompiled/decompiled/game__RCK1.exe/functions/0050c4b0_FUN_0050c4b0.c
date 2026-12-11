
/* ==== FUN_0050c4b0 @ 0050c4b0 ==== 
 * signature: undefined4 __stdcall FUN_0050c4b0(int param_1, int param_2)
 * body: 0050c4b0-0050c60b
 */

undefined4 FUN_0050c4b0(int param_1,int param_2)

{
  UINT uStyle;
  HFILE HVar1;
  LPVOID pvVar2;
  _OFSTRUCT local_88;
  
  if (*(int *)(param_1 + 0x30) != -1) {
    return 0x80040051;
  }
  if (param_2 == 0) {
    pvVar2 = FUN_0050c330(*(SIZE_T *)(param_1 + 0xc),(SIZE_T *)(param_1 + 0x10));
    *(LPVOID *)(param_1 + 0x20) = pvVar2;
    if (pvVar2 == (LPVOID)0x0) {
      return 0x80040002;
    }
    uStyle = 0x10;
  }
  else if (param_2 == 1) {
    pvVar2 = FUN_0050c330(*(SIZE_T *)(param_1 + 0xc),(SIZE_T *)(param_1 + 0x10));
    *(LPVOID *)(param_1 + 0x20) = pvVar2;
    pvVar2 = FUN_0050c330(*(SIZE_T *)(param_1 + 0xc),(SIZE_T *)(param_1 + 0x14));
    *(LPVOID *)(param_1 + 0x1c) = pvVar2;
    if ((*(int *)(param_1 + 0x20) == 0) || (pvVar2 == (LPVOID)0x0)) {
      return 0x80040002;
    }
    uStyle = 0x12;
  }
  else {
    uStyle = local_88._0_4_;
    if (param_2 == 2) {
      pvVar2 = FUN_0050c330(*(SIZE_T *)(param_1 + 0xc),(SIZE_T *)(param_1 + 0x14));
      *(LPVOID *)(param_1 + 0x1c) = pvVar2;
      if (pvVar2 == (LPVOID)0x0) {
        return 0x80040002;
      }
      uStyle = 0x11;
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  HVar1 = OpenFile(*(LPCSTR *)(param_1 + 0x18),&local_88,uStyle);
  *(HFILE *)(param_1 + 0x30) = HVar1;
  if (HVar1 != -1) {
    return 0;
  }
  if (local_88.nErrCode != 5) {
    if (local_88.nErrCode == 8) {
      return 0x80040002;
    }
    if (local_88.nErrCode != 0xc) {
      return 0x80040053;
    }
  }
  return 0x80040055;
}


