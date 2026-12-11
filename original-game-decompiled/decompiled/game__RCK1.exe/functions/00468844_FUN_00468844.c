
/* ==== FUN_00468844 @ 00468844 ==== 
 * signature: undefined __stdcall FUN_00468844(uint * param_1, int param_2, int * param_3, undefined4 param_4, int * param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 00468844-00468992
 */

void FUN_00468844(uint *param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  
  if ((((short)param_4 == 0) &&
      (FUN_004687ce((int *)param_1,param_2,(int *)&param_5,(short *)&param_4,(char)param_6),
      param_2 == 0)) && ((char)param_6 != '\0')) {
    FUN_004ec9ed((int *)&param_1);
  }
  sVar2 = (short)param_4;
  cVar3 = (char)param_7;
  if (param_2 == 0) {
    FUN_0046829b(param_1,param_3,sVar2,param_5,(char)param_6,cVar3);
  }
  else if (param_2 == 1) {
    FUN_00468448((undefined4 *)*param_1,param_3,(uint *)((int)*param_1 + 10),sVar2,param_5,cVar3);
    uVar1 = *param_1;
    sVar2 = 1;
    if (*(short *)(uVar1 + 8) < 0) {
      sVar2 = *(short *)(**(int **)(uVar1 + 4) + 0x20);
    }
    if (1 < sVar2) {
      sVar2 = 1;
      if (*(short *)(uVar1 + 8) < 0) {
        sVar2 = *(short *)(**(int **)(uVar1 + 4) + 0x20);
      }
      if (sVar2 < 9) {
        FUN_00435af9((undefined4 *)(**(int **)(uVar1 + 4) + 0x2a));
        *(undefined4 *)(**(int **)(*param_1 + 4) + 0x2a) = 0;
      }
    }
    FUN_004bf3f5((undefined4 *)*param_1);
    FUN_00435af9(&param_1);
  }
  else if (param_2 == 2) {
    FUN_00468dab(param_1,param_3,sVar2,param_5,cVar3);
  }
  else if (param_2 == 3) {
    FUN_00468e04(param_1,param_3,sVar2,param_5,cVar3);
  }
  else if (param_2 == 4) {
    FUN_00468e6e(param_1,param_3,sVar2,param_5,cVar3);
  }
  return;
}


