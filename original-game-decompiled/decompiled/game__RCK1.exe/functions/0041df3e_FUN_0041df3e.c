
/* ==== FUN_0041df3e @ 0041df3e ==== 
 * signature: undefined __stdcall FUN_0041df3e(int * param_1)
 * body: 0041df3e-0041e07e
 */

void FUN_0041df3e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  piVar1 = *(int **)((int)param_1 + 10);
  iVar2 = *param_1;
  piVar3 = (int *)piVar1[1];
  iVar4 = *piVar1;
  if (iVar4 == 0x14d) {
    if (piVar1[2] != 0) {
      iVar4 = FUN_00456896(piVar3,&local_8);
      if (iVar4 != 0) {
        return;
      }
      if (local_8 < 0) {
        local_8 = 0;
      }
      if (32000 < local_8) {
        local_8 = 32000;
      }
      *(short *)(iVar2 + 0x34) = (short)local_8;
      return;
    }
    uVar5 = (uint)*(short *)(iVar2 + 0x34);
  }
  else if (iVar4 == 0x260) {
    if (piVar1[2] != 0) {
      iVar4 = FUN_00456896(piVar3,&local_8);
      if (iVar4 != 0) {
        return;
      }
      *(undefined1 *)(iVar2 + 0x32) = (undefined1)local_8;
      return;
    }
    uVar5 = (uint)*(char *)(iVar2 + 0x32);
  }
  else if (iVar4 == 0x261) {
    if (piVar1[2] != 0) {
      iVar4 = FUN_00456896(piVar3,&local_8);
      if (iVar4 != 0) {
        return;
      }
      if (local_8 == 0) {
        *(byte *)(iVar2 + 0x33) = *(byte *)(iVar2 + 0x33) | 1;
        return;
      }
      *(byte *)(iVar2 + 0x33) = *(byte *)(iVar2 + 0x33) & 0xfe;
      return;
    }
    uVar5 = (uint)((*(byte *)(iVar2 + 0x33) & 1) == 0);
  }
  else {
    if (iVar4 != 0x262) {
      if (piVar1[2] != 0) {
        FUN_0044d71e(*(int **)(iVar2 + 0x18),iVar4,piVar3);
        return;
      }
      FUN_0044d700(*(int **)(iVar2 + 0x18),iVar4,piVar3);
      return;
    }
    if (piVar1[2] != 0) {
      iVar4 = FUN_00456896(piVar3,&local_8);
      if (iVar4 != 0) {
        return;
      }
      if (local_8 < 1) {
        local_8 = 1;
      }
      if (0x80 < local_8) {
        local_8 = 0x80;
      }
      *(undefined1 *)(iVar2 + 0x31) = (undefined1)local_8;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar2 + 0x31);
  }
  FUN_00456af2(uVar5,piVar3);
  return;
}


