
/* ==== FUN_004c0da1 @ 004c0da1 ==== 
 * signature: undefined __stdcall FUN_004c0da1(short * param_1)
 * body: 004c0da1-004c0df4
 */

void FUN_004c0da1(short *param_1)

{
  short sVar1;
  
  if (*(int *)(DAT_0052e5d8 + 0x38) != 0) {
    sVar1 = FUN_004c0d77(param_1[3] - param_1[1]);
    param_1[3] = *(short *)(&DAT_0052f710 + sVar1 * 2) + param_1[1];
    sVar1 = FUN_004c0d77(param_1[2] - *param_1);
    param_1[2] = *(short *)(&DAT_0052f710 + sVar1 * 2) + *param_1;
  }
  return;
}


