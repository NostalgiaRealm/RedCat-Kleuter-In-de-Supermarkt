
/* ==== FUN_004fa3a8 @ 004fa3a8 ==== 
 * signature: undefined4 __stdcall FUN_004fa3a8(undefined4 * param_1, undefined4 * param_2, int * param_3)
 * body: 004fa3a8-004fa557
 */

undefined4 FUN_004fa3a8(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  byte local_120 [264];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_120[1] = 0;
  local_120[0] = 0;
  if (((*(byte *)((int)param_1 + 1) & 0x80) != 0) && ((*(byte *)((int)param_1 + 3) & 0x80) != 0)) {
    *(undefined2 *)param_1 = 0;
    *(undefined2 *)((int)param_1 + 2) = 0;
  }
  puVar2 = (undefined4 *)FUN_00417827(*param_1);
  if (puVar2 != (undefined4 *)0x0) {
    if ((*(char *)((int)puVar2 + 0xe) != '\x0e') && (*(char *)((int)puVar2 + 0xe) != '\0')) {
      return (uint)puVar2 & 0xffffff00;
    }
    if (puVar2 != (undefined4 *)0x0) {
      local_8 = *param_1;
      FUN_0041581b(puVar2,1,local_120,0x106);
      if (*(char *)((int)param_2 + 0x1e) == '\0') {
        FUN_0041475d(local_8);
      }
      goto LAB_004fa44e;
    }
  }
  uVar1 = FUN_004b3314(DAT_0052e5d8);
  local_8 = FUN_004163bb(uVar1);
  local_c._2_2_ = (short)(local_8 >> 0x10);
  bVar7 = local_c._2_2_ == 0;
  local_c = local_8;
  if (bVar7) {
    return local_8 & 0xffffff00;
  }
LAB_004fa44e:
  piVar6 = (int *)0x0;
  if (*(char *)((int)param_2 + 0x1e) == '\0') {
    if (param_2[1] != 0) {
      local_14 = *param_2;
      local_10 = 0;
      piVar6 = &local_18;
      local_18 = param_2[1];
    }
    FUN_00418005(0xe,local_8,0x11,piVar6,(uint *)param_2[5],0);
    if ((piVar6 != (int *)0x0) && (piVar6[3] == 0)) {
      FUN_0041475d(local_8);
    }
  }
  piVar6 = (int *)FUN_00417827(local_8);
  if (piVar6 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    if (local_120[0] == 0xff) {
      sVar4 = _strlen((char *)(local_120 + 1));
    }
    else {
      sVar4 = (size_t)local_120[0];
    }
    if (0 < (int)sVar4) {
      if (local_120[0] == 0xff) {
        sVar4 = _strlen((char *)(local_120 + 1));
      }
      else {
        sVar4 = (size_t)local_120[0];
      }
      FUN_00415867(piVar6,1,local_120,sVar4 + 2);
    }
    *param_1 = local_8;
    if (0 < *(short *)(param_2 + 4)) {
      *(char *)((int)piVar6 + 0x32) = (char)*(short *)(param_2 + 4);
    }
    iVar5 = param_2[3];
    *(short *)(piVar6 + 0xd) = (short)iVar5;
    *(undefined1 *)((int)piVar6 + 0x31) = *(undefined1 *)((int)param_2 + 0x12);
    if (param_2[1] == 0) {
      *(undefined1 *)((int)piVar6 + 0x33) = 2;
    }
    else {
      if (param_3 == (int *)0x0) {
        piVar6[9] = 0;
        iVar5 = 0;
      }
      else {
        iVar5 = *param_3;
        piVar6[9] = iVar5;
      }
      *(undefined1 *)((int)piVar6 + 0x33) = 0;
    }
    if (*(short *)(param_2 + 6) == 0) {
      *(byte *)((int)piVar6 + 0x33) = *(byte *)((int)piVar6 + 0x33) | 1;
    }
    uVar3 = CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar3;
}


