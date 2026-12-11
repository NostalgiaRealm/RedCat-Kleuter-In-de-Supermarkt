
/* ==== FUN_004eef2b @ 004eef2b ==== 
 * signature: undefined __stdcall FUN_004eef2b(undefined4 param_1, char param_2, int * param_3)
 * body: 004eef2b-004ef07c
 */

void FUN_004eef2b(undefined4 param_1,char param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  byte bVar5;
  char cVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_10;
  short sStack_a;
  
  piVar4 = param_3;
  if (param_3 == (int *)0x0) {
    return;
  }
  if (*(int *)(*param_3 + 0x42) != 0) {
    return;
  }
  DAT_0053732c = param_3;
  FUN_004f2598(param_3,1);
  FUN_004f23ca(piVar4,1,(undefined1 *)0x0);
  if ((*(byte *)(*piVar4 + 0x24) & 1) == 0) {
    FUN_004ef15a(piVar4,1);
  }
  bVar5 = FUN_004a922d((int)piVar4);
  iVar1 = *piVar4;
  pcVar7 = *(code **)(iVar1 + 0x2a);
  if (pcVar7 == (code *)0x0) {
    pcVar7 = FUN_004f0b01;
  }
  uVar8 = FUN_004f1507(piVar4,param_1._2_2_,(short)param_1);
  sStack_a = (short)uVar8;
  uVar8 = uVar8 & 0xffff;
  if (*(short *)(iVar1 + 0x32) == sStack_a) {
    uVar9 = FUN_00459283();
    iVar2 = *(int *)(iVar1 + 0x2e);
    uVar10 = FUN_004596b9();
    if (uVar9 - iVar2 < uVar10) {
      local_10 = 1;
      goto LAB_004eefca;
    }
  }
  local_10 = 0;
LAB_004eefca:
  if (local_10 == 0) {
    uVar9 = FUN_00459283();
    *(uint *)(iVar1 + 0x2e) = uVar9;
    *(short *)(iVar1 + 0x32) = sStack_a;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2e) = 0;
  }
  if ((param_2 != '\0') &&
     (bVar3 = sStack_a <= *(short *)(iVar1 + 0x20), sStack_a = *(short *)(iVar1 + 0x20), bVar3)) {
    sStack_a = *(short *)(iVar1 + 0x22);
  }
  uVar9 = uVar8 - 1;
  FUN_00458d1b(1);
  do {
    if ((short)uVar9 != (short)uVar8) {
      FUN_004f28fb(piVar4,sStack_a,(short)uVar8,local_10);
      uVar9 = uVar8;
    }
    FUN_004590d6((undefined2 *)&param_1);
    uVar8 = FUN_004f1507(piVar4,param_1._2_2_,(short)param_1);
    uVar8 = uVar8 & 0xffff;
    uVar10 = FUN_0045929d();
    if ((char)uVar10 == '\0') break;
    cVar6 = (*pcVar7)();
  } while (cVar6 != '\0');
  FUN_00458d1b(0);
  FUN_004a9259((int)piVar4,bVar5);
  FUN_004f23ca(piVar4,0,(undefined1 *)0x0);
  FUN_004f2598(piVar4,0);
  if (0 < *(short *)(*piVar4 + 0x3c)) {
    FUN_004f2db7(piVar4);
  }
  return;
}


