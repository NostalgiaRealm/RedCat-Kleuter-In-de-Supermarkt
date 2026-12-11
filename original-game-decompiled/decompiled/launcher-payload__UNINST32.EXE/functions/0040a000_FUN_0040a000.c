
/* ==== FUN_0040a000 @ 0040a000 ==== 
 * signature: undefined4 __cdecl FUN_0040a000(uint param_1)
 * body: 0040a000-0040a0d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a000(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00413dc0 <= param_1) {
    _DAT_00413424 = 9;
    DAT_00413428 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00413424 = 9;
    DAT_00413428 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040b350(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040b350(2);
      iVar2 = FUN_0040b350(1);
      if (iVar2 == iVar1) goto LAB_0040a087;
    }
    hObject = (HANDLE)FUN_0040b350(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040a089;
    }
  }
LAB_0040a087:
  DVar4 = 0;
LAB_0040a089:
  FUN_0040b2b0(param_1);
  *(undefined1 *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0040ab10(DVar4);
  return 0xffffffff;
}


