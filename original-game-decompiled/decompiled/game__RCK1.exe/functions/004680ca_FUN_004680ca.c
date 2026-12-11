
/* ==== FUN_004680ca @ 004680ca ==== 
 * signature: undefined __stdcall FUN_004680ca(undefined4 * param_1, undefined4 * param_2, short param_3, int * param_4, short * param_5, char param_6)
 * body: 004680ca-0046818a
 */

void FUN_004680ca(undefined4 *param_1,undefined4 *param_2,short param_3,int *param_4,short *param_5,
                 char param_6)

{
  undefined4 uVar1;
  
  _memset(param_5,0,0x7a);
  *param_5 = param_3;
  if (param_3 < 2) {
    if ((param_6 != '\0') && (FUN_004bf286(param_2,param_1), DAT_0052f748 != 0)) {
      return;
    }
    param_5[3] = 0;
    param_5[4] = 0;
    param_5[0x3b] = 0;
    param_5[0x3c] = 0;
    FUN_004dda4b((undefined4 *)(param_5 + 1));
    FUN_004df311(param_5 + 5);
  }
  else {
    if ((param_6 != '\0') && (FUN_004bf047(param_3,param_2,param_1), DAT_0052f748 != 0)) {
      return;
    }
    if ((1 < param_3) && (param_3 < 9)) {
      *(int **)(*(int *)param_1[1] + 0x2a) = param_4;
    }
    uVar1 = FUN_0042a43f();
    *(undefined4 *)(param_5 + 3) = uVar1;
    uVar1 = FUN_00468079(param_3,param_4);
    *(undefined4 *)(param_5 + 0x3b) = uVar1;
    FUN_0042a447(uVar1);
    FUN_004dda4b((undefined4 *)(param_5 + 1));
    FUN_004df20a(param_5 + 5);
  }
  return;
}


