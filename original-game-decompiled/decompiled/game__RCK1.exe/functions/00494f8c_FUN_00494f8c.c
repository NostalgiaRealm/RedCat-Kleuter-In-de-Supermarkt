
/* ==== FUN_00494f8c @ 00494f8c ==== 
 * signature: undefined __stdcall FUN_00494f8c(int * param_1)
 * body: 00494f8c-004950bd
 */

void FUN_00494f8c(int *param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_18;
  int local_10;
  
  uVar4 = FUN_0043bbf5((int)param_1);
  if ((char)uVar4 == '\0') {
    FUN_0043b073((int)param_1);
    FUN_0043be5e(param_1);
    piVar8 = param_1 + 6;
    piVar9 = param_1 + 0x3ea;
    for (iVar7 = 0x2f4; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    if (*(char *)((int)param_1 + 0x5f2b) != '\0') {
      puVar1 = (uint *)param_1[3];
      sVar2 = *(short *)((int)param_1 + 0x5f1a) + (short)param_1[0x17c7];
      local_18 = FUN_004e87b6((int *)puVar1);
      local_10 = 1;
      if (0 < local_18) {
        do {
          iVar7 = FUN_004e87cf((int *)puVar1,local_10);
          iVar5 = FUN_004e8dad((int *)puVar1,iVar7);
          iVar6 = FUN_004e8dcf((int *)puVar1,iVar7);
          if (sVar2 + -1 <= iVar6) {
            if ((sVar2 - iVar5 == 1) && (iVar6 == iVar5)) {
              FUN_004e8946(puVar1,iVar7);
              local_18 = local_18 + -1;
              local_10 = local_10 + -1;
            }
            else {
              if (sVar2 + -1 < iVar5) {
                sVar3 = FUN_004e8d71((int *)puVar1,iVar7);
                FUN_004e8e3a((int *)puVar1,iVar7,iVar5 + -1,sVar3);
              }
              FUN_004e8f0e(puVar1,iVar7,iVar6 + -1);
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 <= local_18);
      }
      FUN_00438244(sVar2 + -1,1,0);
      *(short *)(param_1 + 0x17c7) = (short)param_1[0x17c7] + -1;
    }
  }
  else {
    FUN_004950ca((int)param_1);
  }
  *(byte *)(param_1 + 0x17c8) = *(byte *)(param_1 + 0x17c8) | 4;
  *(undefined1 *)((int)param_1 + 0x5f2b) = 1;
  *(undefined1 *)(param_1 + 0x17cb) = 1;
  return;
}


