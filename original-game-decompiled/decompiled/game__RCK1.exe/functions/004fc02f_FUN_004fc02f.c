
/* ==== FUN_004fc02f @ 004fc02f ==== 
 * signature: undefined __stdcall FUN_004fc02f(char * param_1, short param_2)
 * body: 004fc02f-004fc18f
 */

void FUN_004fc02f(char *param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  bool bVar7;
  uint local_8;
  undefined2 uStack_4;
  
  if (*param_1 == '\x03') {
    iVar4 = *(int *)(param_1 + 2);
    sVar3 = *(short *)(param_1 + 0x20);
    piVar5 = *(int **)(iVar4 + 0x10);
    local_8 = *(uint *)(iVar4 + 0x1e);
    uStack_4 = *(undefined2 *)(iVar4 + 0x22);
    sVar6 = *(short *)(param_1 + 0x12);
    sVar2 = *(short *)(param_1 + 0xe);
    if (DAT_0052f73b != '\0') {
      FUN_004df79e(&local_8);
    }
    FUN_004dedc3((short *)*piVar5,25000,0);
    FUN_004dedc3((short *)(*piVar5 + 8),25000,0);
    bVar7 = false;
    if (param_2 < 0) {
      if ((int)sVar3 <
          ((int)(short)(sVar6 - sVar2) - (int)param_2) + (int)*(short *)(param_1 + 0x22)) {
        param_2 = ((sVar6 - sVar2) - sVar3) + *(short *)(param_1 + 0x22);
      }
      bVar7 = param_2 < 0;
    }
    if ((param_2 != 0 && !bVar7) && ((int)*(short *)(param_1 + 0x22) - (int)param_2 < 0)) {
      param_2 = *(short *)(param_1 + 0x22);
    }
    FUN_004dd47f(&DAT_0052dffa);
    FUN_004f00ab(0,(param_2 - *(short *)*piVar5) +
                   (((short *)*piVar5)[4] - *(short *)(param_1 + 0x22)),piVar5);
    FUN_004dedc3((short *)*piVar5,-25000,0);
    FUN_004dedc3((short *)(*piVar5 + 8),-25000,0);
    *(short *)(*(int *)(param_1 + 2) + 0x24) = ((short *)*piVar5)[4] - *(short *)*piVar5;
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(*(int *)(param_1 + 2) + 0x24);
    if (DAT_0052f73b != '\0') {
      FUN_00435a1b();
    }
  }
  else if (*param_1 == '\f') {
    psVar1 = (short *)(param_1 + 0x22);
    sVar3 = *psVar1;
    sVar6 = (*(short *)(param_1 + 0xe) - *(short *)(param_1 + 0x12)) + *(short *)(param_1 + 0x20);
    *psVar1 = sVar3 + param_2;
    if ((short)(sVar3 + param_2) < 0) {
      *psVar1 = 0;
    }
    if (sVar6 < *psVar1) {
      *psVar1 = sVar6;
    }
    *(short *)(*(int *)(param_1 + 2) + 0x22) = *psVar1;
  }
  return;
}


