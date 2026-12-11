
/* ==== FUN_0042939f @ 0042939f ==== 
 * signature: undefined __fastcall FUN_0042939f(undefined4 param_1, undefined4 param_2, int param_3, short * param_4, short param_5)
 * body: 0042939f-0042942b
 */

void __fastcall
FUN_0042939f(undefined4 param_1,undefined4 param_2,int param_3,short *param_4,short param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_004ad84f(param_1,param_2,(int)param_4,param_5);
  iVar4 = ((int)param_4[2] - (int)*param_4) * (int)(short)uVar2;
  if (*(int *)(param_3 + 6) == 0) {
    uVar1 = FUN_004c0066(0);
    DAT_0052f748 = FUN_00465c3b((undefined4 *)(param_3 + 6),0,param_4,0,0);
    FUN_004c0066(uVar1);
  }
  if (DAT_0052f748 == 0) {
    uVar3 = FUN_0043661c(*(int *)(param_3 + 6));
    *(undefined4 *)(param_3 + 0xe) = uVar3;
    FUN_004c01a3(iVar4,1);
    if (DAT_0052f748 == 0) {
      *(int *)(param_3 + 10) = iVar4;
      return;
    }
  }
  *(undefined4 *)(param_3 + 10) = 0;
  *(undefined4 *)(param_3 + 6) = 0;
  return;
}


