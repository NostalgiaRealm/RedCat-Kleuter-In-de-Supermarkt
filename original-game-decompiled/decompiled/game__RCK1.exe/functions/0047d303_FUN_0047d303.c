
/* ==== FUN_0047d303 @ 0047d303 ==== 
 * signature: undefined __stdcall FUN_0047d303(short param_1, int param_2, uint * param_3)
 * body: 0047d303-0047d478
 */

void FUN_0047d303(short param_1,int param_2,uint *param_3)

{
  double dVar1;
  uint uVar2;
  double *pdVar3;
  
  if (param_2 == 6) {
    FUN_0047d213(param_3,param_1);
    return;
  }
  if (DAT_00535d06 == 6) {
    FUN_0047d213(DAT_00535d0a,param_1);
    return;
  }
  uVar2 = FUN_00475882((byte *)&param_2,(byte *)&DAT_00535d06);
  if ((char)uVar2 == '\0') {
    FUN_004834fe(param_2,param_3);
    FUN_004834fe(DAT_00535d06,DAT_00535d0a);
    DAT_00535d02 = DAT_00535d02 + -8;
    DAT_00535d06 = 4;
    if (param_1 == 4) {
      DAT_00535d06 = 4;
      DAT_00535d0a = (uint *)((int)param_3 * (int)DAT_00535d0a);
      return;
    }
    if (param_1 == 5) {
      DAT_00535d0a = (uint *)((int)DAT_00535d0a + (int)param_3);
      DAT_00535d06 = 4;
      return;
    }
    if (param_1 == 6) {
      DAT_00535d06 = 4;
      DAT_00535d0a = (uint *)((int)param_3 - (int)DAT_00535d0a);
      return;
    }
    if (param_1 != 7) {
      DAT_00535d06 = 4;
      return;
    }
    if (DAT_00535d0a != (uint *)0x0) {
      DAT_00535d06 = 4;
      DAT_00535d0a = (uint *)((int)param_3 / (int)DAT_00535d0a);
      return;
    }
    FUN_004825fe(6);
    return;
  }
  if (param_1 == 4) {
    pdVar3 = (double *)*DAT_00535d0a;
    dVar1 = *(double *)*param_3 * *pdVar3;
  }
  else if (param_1 == 5) {
    pdVar3 = (double *)*DAT_00535d0a;
    dVar1 = *(double *)*param_3 + *pdVar3;
  }
  else if (param_1 == 6) {
    pdVar3 = (double *)*DAT_00535d0a;
    dVar1 = *(double *)*param_3 - *pdVar3;
  }
  else {
    if (param_1 != 7) goto LAB_0047d3d5;
    pdVar3 = (double *)*DAT_00535d0a;
    if (((ulonglong)*pdVar3 & 0x7fffffff00000000) == 0 && *(int *)pdVar3 == 0) {
      FUN_004825fe(6);
      goto LAB_0047d3d5;
    }
    dVar1 = *(double *)*param_3 / *pdVar3;
  }
  *pdVar3 = dVar1;
LAB_0047d3d5:
  FUN_0050472d(param_3);
  DAT_00535d02 = DAT_00535d02 + -8;
  return;
}


