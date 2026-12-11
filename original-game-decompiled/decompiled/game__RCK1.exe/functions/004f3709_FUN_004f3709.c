
/* ==== FUN_004f3709 @ 004f3709 ==== 
 * signature: undefined __stdcall FUN_004f3709(int * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 004f3709-004f385e
 */

void FUN_004f3709(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  undefined4 local_2c [5];
  short *local_18;
  short *local_14;
  short *local_10;
  short *local_c;
  short local_8;
  short local_6;
  
  if (*(short *)*param_2 != 0) {
    _memset(local_2c,0,0x14);
    FUN_004f319b(param_2,param_3,param_4,&local_6,&local_8,&local_c,&local_10);
    FUN_004f2caf(local_2c,*(short *)(*param_2 + 0x16 + local_6 * 4) * 0x12 +
                          **(int **)(*param_2 + 4),0);
    FUN_004f3684(param_2,local_2c);
    if (param_4 - param_5 != param_3) {
      local_c = local_c + 2;
    }
    sVar4 = 0;
    psVar2 = (short *)*param_2;
    local_18 = local_c;
    local_14 = local_10;
    if (local_c < local_10) {
      do {
        psVar1 = (short *)(local_c[1] * 0x12 + **(int **)(psVar2 + 2));
        *psVar1 = *psVar1 + -1;
        if (*(short *)(local_c[1] * 0x12 + **(int **)(psVar2 + 2)) == 0) {
          FUN_004f3125(psVar2,local_c[1]);
        }
        local_c = local_c + 2;
        sVar4 = sVar4 + 1;
      } while (local_c < local_10);
    }
    if (local_8 <= *psVar2) {
      sVar3 = local_8;
      do {
        sVar3 = sVar3 + 1;
        *local_10 = *local_10 - (short)param_5;
        local_10 = local_10 + 2;
      } while (sVar3 <= *psVar2);
    }
    local_c = local_18;
    local_10 = local_14;
    if (sVar4 != 0) {
      FUN_004a9151(local_14,local_18,((int)*(short *)*param_2 - (int)local_8) * 4 + 4);
      FUN_004a8dfd(param_2,*(short *)*param_2 * 4 + 0x18);
      *(short *)*param_2 = *(short *)*param_2 - sVar4;
    }
    FUN_004f32fc(param_1,param_2,local_6 + -1,local_6 + 1);
  }
  return;
}


