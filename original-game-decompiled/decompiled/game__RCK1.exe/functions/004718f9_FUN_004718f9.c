
/* ==== FUN_004718f9 @ 004718f9 ==== 
 * signature: undefined __stdcall FUN_004718f9(int param_1, undefined4 * param_2)
 * body: 004718f9-00471a01
 */

void FUN_004718f9(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint *local_c;
  byte *local_8;
  
  if (DAT_005371d4 == '\0') {
    FUN_004714d9(param_1,param_2);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
    pbVar2 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
    local_c = (uint *)0x0;
    local_8 = pbVar2;
    do {
      if (*local_8 == 0x22) {
        FUN_00471193(&local_c,(int)pbVar2,(int *)&local_8,*(int **)(param_1 + 4),'\x01');
        *(byte **)(param_1 + 8) = local_8 + (1 - **(int **)(param_1 + 4));
        *(int *)(param_1 + 0x10) = iVar3 + -1;
        goto LAB_004719d5;
      }
      if (*local_8 == DAT_005355e4) {
        FUN_00471193(&local_c,(int)pbVar2,(int *)&local_8,*(int **)(param_1 + 4),'\0');
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        iVar4 = iVar3 + -1;
        pbVar1 = local_8 + 1;
        if (iVar3 + -1 < 1) break;
        iVar3 = iVar3 + -2;
        pbVar2 = local_8 + 2;
        local_8 = pbVar2;
      }
      if ((DAT_00535cf9 == '\0') && (iVar4 = iVar3, pbVar1 = local_8, *local_8 == 0xd)) break;
      iVar3 = iVar3 + -1;
      local_8 = local_8 + 1;
      iVar4 = iVar3;
      pbVar1 = local_8;
    } while (0 < iVar3);
    local_8 = pbVar1;
    *(int *)(param_1 + 8) = (int)local_8 - **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x10) = iVar4;
    FUN_00471cad(0x1e);
    if (local_c != (uint *)0x0) {
      FUN_0050472d(local_c);
      local_c = (uint *)0x0;
    }
LAB_004719d5:
    if (local_c == (uint *)0x0) {
      param_2[1] = 0;
      *param_2 = 2;
    }
    else {
      *param_2 = 1;
      param_2[1] = local_c;
    }
  }
  return;
}


