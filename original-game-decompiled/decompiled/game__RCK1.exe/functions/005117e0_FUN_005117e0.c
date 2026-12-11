
/* ==== FUN_005117e0 @ 005117e0 ==== 
 * signature: undefined4 __cdecl FUN_005117e0(uint param_1)
 * body: 005117e0-005118a6
 */

undefined4 __cdecl FUN_005117e0(uint param_1)

{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  HANDLE hObject;
  BOOL BVar5;
  DWORD DVar6;
  
  if (DAT_00539900 <= param_1) {
    DAT_0052cc80 = 9;
    DAT_0052cc84 = 0;
    return 0xffffffff;
  }
  piVar1 = (int *)((int)&DAT_00539800 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar2 = (param_1 & 0x1f) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    DAT_0052cc80 = 9;
    DAT_0052cc84 = 0;
    return 0xffffffff;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar3 = __get_osfhandle(2);
    iVar4 = __get_osfhandle(1);
    if (iVar3 != iVar4) goto LAB_0051183b;
  }
  else {
LAB_0051183b:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      goto LAB_0051185b;
    }
  }
  DVar6 = 0;
LAB_0051185b:
  FUN_005168f0(param_1);
  if (DVar6 == 0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  FUN_00514e80(DVar6);
  return 0xffffffff;
}


