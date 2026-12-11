
/* ==== FUN_0040fdd7 @ 0040fdd7 ==== 
 * signature: uint __stdcall FUN_0040fdd7(int * param_1, char param_2)
 * body: 0040fdd7-0040ffd5
 */

uint FUN_0040fdd7(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  HGLOBAL pvVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 local_2c [4];
  undefined4 local_28;
  code *local_24;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  uint *local_8;
  
  puVar7 = (uint *)0x0;
  uVar8 = 0xffffffff;
  local_c = (uint)*(byte *)(*param_1 + 6);
  FUN_00442e3f(param_1);
  if (param_2 == '\0') {
    local_8 = FUN_004bf1d3(0);
    if (local_8 == (uint *)0x0) goto LAB_0040ff64;
    sVar3 = FUN_00504e95((int *)(*local_8 + 0x2a));
    if (sVar3 != 0) goto LAB_0040ff64;
    puVar7 = FUN_004a8bb7(0x428);
    if (puVar7 == (uint *)0x0) {
      FUN_004bef4d((int *)&local_8);
    }
    puVar1 = (undefined4 *)*puVar7;
    *puVar1 = 0x28;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[8] = 0;
    FUN_004ca8f2((int *)local_8,(int *)puVar7,-0x21520532);
    FUN_0040fb7e(param_1,0);
    *(undefined4 *)*local_8 = 0xdeadbace;
    FUN_0040ef27(*(short *)(*param_1 + 0x3e),(undefined2 *)(*local_8 + 6));
    *(uint **)(*param_1 + 0x48) = local_8;
    pvVar4 = GlobalAlloc(2,0x18);
    *(HGLOBAL *)(*param_1 + 0x50) = pvVar4;
    iVar2 = *param_1;
    pvVar5 = GlobalLock(*(HGLOBAL *)(iVar2 + 0x50));
    *(LPVOID *)(iVar2 + 0x54) = pvVar5;
    InitializeCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
    local_24 = FUN_0040ffd6;
    DAT_0052e250 = param_1;
  }
  else {
    if (*(HGLOBAL *)(*param_1 + 0x4c) != (HGLOBAL)0x0) {
      GlobalUnlock(*(HGLOBAL *)(*param_1 + 0x4c));
      GlobalFree(*(HGLOBAL *)(*param_1 + 0x4c));
      *(undefined4 *)(*param_1 + 0x4c) = 0;
    }
    if (*(int *)(*param_1 + 0x50) != 0) {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
      GlobalUnlock(*(HGLOBAL *)(*param_1 + 0x50));
      GlobalFree(*(HGLOBAL *)(*param_1 + 0x50));
      *(undefined4 *)(*param_1 + 0x50) = 0;
    }
    if (*(int **)(*param_1 + 0x48) != (int *)0x0) {
      FUN_004a8dbe(*(uint **)(**(int **)(*param_1 + 0x48) + 0x2a));
    }
    FUN_004bef4d((int *)(*param_1 + 0x48));
    local_24 = (code *)0x0;
  }
  local_28 = 0x8000;
  uVar8 = FUN_0040fbef(*(short *)(*param_1 + 0x3e),0x876,0x1100000,(DWORD_PTR)local_2c);
  DAT_0052e250 = (int *)0x0;
LAB_0040ff64:
  if (uVar8 == 0xffffffff) {
    if (local_8 != (uint *)0x0) {
      FUN_004a8dbe(*(uint **)(*local_8 + 0x2a));
      FUN_004bef4d((int *)&local_8);
    }
    if (puVar7 != (uint *)0x0) {
      FUN_004a8dbe(puVar7);
    }
  }
  if (local_c != 0) {
    FUN_00442df9(param_1);
  }
  if ((uVar8 == 0) && (param_2 == '\0')) {
    local_10 = 0;
    local_e = 0;
    local_c = 0;
    piVar6 = (int *)FUN_00429291(&DAT_00532b6e);
    FUN_0040efdc(param_1,piVar6);
  }
  return uVar8;
}


