
/* ==== FUN_004f32fc @ 004f32fc ==== 
 * signature: undefined __stdcall FUN_004f32fc(int * param_1, undefined4 * param_2, short param_3, short param_4)
 * body: 004f32fc-004f3495
 */

void FUN_004f32fc(int *param_1,undefined4 *param_2,short param_3,short param_4)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short local_6;
  
  psVar5 = (short *)*param_2;
  sVar3 = *psVar5;
  if (1 < sVar3) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (sVar3 < param_4) {
      param_4 = sVar3;
    }
    iVar6 = **(int **)(psVar5 + 2);
    param_3 = param_3 + 1;
    local_6 = 0;
    iVar7 = **(int **)(*param_1 + 0x3e);
    while (((1 < sVar3 && (param_3 <= *(short *)*param_2)) && (param_3 <= param_4))) {
      iVar8 = (int)param_3;
      psVar1 = psVar5 + iVar8 * 2 + 10;
      sVar3 = psVar1[-1];
      if (psVar5[iVar8 * 2 + 0xb] == sVar3) {
        psVar2 = (short *)(psVar5[iVar8 * 2 + 0xb] * 0x12 + iVar6);
        *psVar2 = *psVar2 + -1;
        FUN_004a9151(psVar1 + 2,psVar1,(*(short *)*param_2 - iVar8) * 4);
        local_6 = local_6 + 1;
        param_4 = param_4 + -1;
        *(short *)*param_2 = *(short *)*param_2 + -1;
      }
      else {
        sVar4 = psVar1[-2];
        if (sVar4 < *psVar1) {
          if (((sVar4 < 1) || (*(short *)(*param_1 + 0x3c) <= sVar4)) ||
             ((iVar9 = (int)sVar4, *(char *)(iVar9 + iVar7) != '\r' ||
              ((*(char *)(iVar9 + -1 + iVar7) == '\r' || (iVar9 - *psVar1 != -1)))))) {
            param_3 = param_3 + 1;
          }
          else {
            psVar2 = (short *)(sVar3 * 0x12 + iVar6);
            *psVar2 = *psVar2 + -1;
            FUN_004a9151(psVar1,psVar1 + -2,(*(short *)*param_2 - iVar8) * 4 + 4);
            local_6 = local_6 + 1;
            param_4 = param_4 + -1;
            *(short *)*param_2 = *(short *)*param_2 + -1;
          }
        }
        else {
          psVar2 = (short *)(sVar3 * 0x12 + iVar6);
          *psVar2 = *psVar2 + -1;
          FUN_004a9151(psVar1,psVar1 + -2,(*(short *)*param_2 - iVar8) * 4 + 4);
          local_6 = local_6 + 1;
          param_4 = param_4 + -1;
          *(short *)*param_2 = *(short *)*param_2 + -1;
        }
      }
      sVar3 = *(short *)*param_2;
    }
    if (local_6 != 0) {
      FUN_004a8dfd(param_2,*(short *)*param_2 * 4 + 0x18);
    }
  }
  return;
}


