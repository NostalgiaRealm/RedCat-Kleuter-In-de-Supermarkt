
/* ==== FUN_00402923 @ 00402923 ==== 
 * signature: undefined __stdcall FUN_00402923(short param_1, char param_2, int param_3, int param_4, uint * param_5)
 * body: 00402923-00402985
 */

void FUN_00402923(short param_1,char param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = param_1 * 0x14 + DAT_0052f752;
  if (*(char *)(iVar1 + 0x552d) == '\n') {
    piVar2 = *(int **)(iVar1 + 0x5522);
  }
  if (piVar2 != (int *)0x0) {
    if (*(short *)*piVar2 == 0) {
      FUN_00444479(piVar2,param_2,param_3,param_4,param_5);
    }
    else if (*(short *)*piVar2 == 1) {
      FUN_004426b1(piVar2,param_2,param_3,param_4,param_5);
    }
  }
  return;
}


