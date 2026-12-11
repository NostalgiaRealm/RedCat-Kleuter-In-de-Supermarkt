
/* ==== FUN_00408e11 @ 00408e11 ==== 
 * signature: undefined __stdcall FUN_00408e11(int * param_1)
 * body: 00408e11-00409083
 */

void FUN_00408e11(int *param_1)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int local_14;
  int local_10;
  short local_c;
  short local_a;
  int local_8;
  int local_4;
  
  if ((*(byte *)(param_1[8] + 9) & 0x20) != 0) {
    FUN_004083cd((int)param_1);
  }
  piVar5 = param_1 + 4;
  if (*piVar5 != 0) {
    puVar1 = (ushort *)((int)param_1 + 0x1a);
    uVar3 = *puVar1;
    if ((short)uVar3 < 0x80) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x511e + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar3 = *puVar1;
    if ((short)uVar3 < 0x80) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x548a + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
    if (((*(byte *)(param_1[8] + 9) & 0x80) != 0) && (uVar3 = *puVar1, (short)uVar3 < 0x80)) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x54fa + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
    if ((*(byte *)(param_1[8] + 10) & 2) != 0) {
      uVar3 = *puVar1;
      if ((short)uVar3 < 0x80) {
        puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x549a + *piVar5);
        *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
      }
      uVar3 = *puVar1;
      if ((short)uVar3 < 0x80) {
        puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x544a + *piVar5);
        *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
      }
    }
    if (((*(byte *)(param_1[8] + 10) & 8) != 0) && (uVar3 = *puVar1, (short)uVar3 < 0x80)) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x54da + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
    if (((*(byte *)(param_1[8] + 10) & 4) != 0) && (uVar3 = *puVar1, (short)uVar3 < 0x80)) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x54aa + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
    if (((*(byte *)(param_1[8] + 10) & 0x20) != 0) && (uVar3 = *puVar1, (short)uVar3 < 0x80)) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x54ba + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
    if (((*(byte *)(param_1[8] + 10) & 1) != 0) && (uVar3 = *puVar1, (short)uVar3 < 0x80)) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x54ca + *piVar5);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
  }
  FUN_00421c35(*(undefined4 *)(*param_1 + 4),&local_8);
  iVar4 = *param_1;
  if ((*(byte *)(iVar4 + 1) & 0x80) == 0) {
    local_14 = local_8;
    local_10 = local_4;
    local_c = *(short *)(iVar4 + 0xc);
    local_a = *(short *)(iVar4 + 0xe);
  }
  else {
    FUN_004e0172((undefined2 *)&local_14,0,0,*(undefined2 *)(iVar4 + 0x12),
                 *(undefined2 *)(iVar4 + 0x10));
    FUN_004e015a(&local_c,0,0);
    FUN_004deba4(&local_c,(short *)&local_8,(short *)&local_14);
    local_c = *(short *)(*param_1 + 0xc) - local_c;
    local_a = *(short *)(*param_1 + 0xe) - local_a;
  }
  FUN_004dedc3((short *)&local_14,local_a,local_c);
  piVar5 = (int *)param_1[2];
  *piVar5 = local_14;
  piVar5[1] = local_10;
  return;
}


