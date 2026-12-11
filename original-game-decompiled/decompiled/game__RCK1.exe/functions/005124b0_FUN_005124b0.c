
/* ==== FUN_005124b0 @ 005124b0 ==== 
 * signature: int __stdcall FUN_005124b0(void)
 * body: 005124b0-00512616
 */

int FUN_005124b0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_00510f20();
  iVar7 = 0;
  if ((DAT_00539900 <= in_stack_00001008) ||
     ((*(byte *)(*(int *)((int)&DAT_00539800 + ((int)(in_stack_00001008 & 0xffffffe7) >> 3)) + 4 +
                (in_stack_00001008 & 0x1f) * 8) & 1) == 0)) {
    DAT_0052cc80 = 9;
    return -1;
  }
  DVar1 = FUN_005120c0(in_stack_00001008,0,1);
  if ((DVar1 == 0xffffffff) || (DVar2 = FUN_005120c0(in_stack_00001008,0,2), DVar2 == 0xffffffff)) {
    return -1;
  }
  uVar8 = in_stack_0000100c - DVar2;
  if ((int)uVar8 < 1) {
    if ((int)uVar8 < 0) {
      FUN_005120c0(in_stack_00001008,in_stack_0000100c,0);
      hFile = (HANDLE)__get_osfhandle(in_stack_00001008);
      BVar5 = SetEndOfFile(hFile);
      iVar7 = -(uint)(BVar5 == 0);
      if (iVar7 == -1) {
        DAT_0052cc80 = 0xd;
        DAT_0052cc84 = GetLastError();
      }
    }
  }
  else {
    puVar9 = (undefined4 *)register0x00000010;
    for (iVar6 = 0x400; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
    }
    iVar6 = __setmode(in_stack_00001008,0x8000);
    do {
      uVar3 = 0x1000;
      if ((int)uVar8 < 0x1000) {
        uVar3 = uVar8;
      }
      iVar4 = FUN_00512180(in_stack_00001008,&stack0x00000004,uVar3);
      if (iVar4 == -1) {
        if (DAT_0052cc84 == 5) {
          DAT_0052cc80 = 0xd;
        }
        iVar7 = -1;
        break;
      }
      uVar8 = uVar8 - iVar4;
    } while (0 < (int)uVar8);
    __setmode(in_stack_00001008,iVar6);
  }
  FUN_005120c0(in_stack_00001008,DVar1,0);
  return iVar7;
}


