
/* ==== FUN_004deba4 @ 004deba4 ==== 
 * signature: undefined __stdcall FUN_004deba4(short * param_1, short * param_2, short * param_3)
 * body: 004deba4-004dec62
 */

void FUN_004deba4(short *param_1,short *param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2[3] - (int)param_2[1];
  if (iVar1 == 0) {
    param_1[1] = 0;
  }
  else {
    iVar1 = (((int)param_3[3] - (int)param_3[1]) * ((int)param_1[1] - (int)param_2[1])) / iVar1 +
            (int)param_3[1];
    if (iVar1 < -0x8000) {
      param_1[1] = -0x8000;
    }
    else if (iVar1 < 0x8000) {
      param_1[1] = (short)iVar1;
    }
    else {
      param_1[1] = 0x7fff;
    }
  }
  iVar1 = (int)param_2[2] - (int)*param_2;
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = (((int)param_3[2] - (int)*param_3) * ((int)*param_1 - (int)*param_2)) / iVar1 +
            (int)*param_3;
    if (iVar1 < -0x8000) {
      *param_1 = -0x8000;
    }
    else if (iVar1 < 0x8000) {
      *param_1 = (short)iVar1;
    }
    else {
      *param_1 = 0x7fff;
    }
  }
  return;
}


