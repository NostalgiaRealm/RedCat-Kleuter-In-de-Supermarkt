
/* ==== FUN_004d9d0e @ 004d9d0e ==== 
 * signature: undefined __stdcall FUN_004d9d0e(short * param_1)
 * body: 004d9d0e-004d9dcb
 */

void FUN_004d9d0e(short *param_1)

{
  short local_6;
  
  FUN_004d9a81();
  param_1[1] = (short)*(undefined4 *)(DAT_0052bef4 + 0x140);
  param_1[2] = (short)*(undefined4 *)(DAT_0052bef4 + 0x150);
  if ((*DAT_0052bef4 & 0x40) == 0) {
    *param_1 = (short)*(undefined4 *)(DAT_0052bef4 + 0x13c);
    param_1[3] = (short)*(undefined4 *)(DAT_0052bef4 + 0x148);
  }
  else {
    *param_1 = (short)*(undefined4 *)(DAT_0052bef4 + 0x148) + *(short *)(DAT_0052bef4 + 0x13c);
    param_1[3] = 0;
  }
  if ((*(int *)(DAT_0052bef4 + 0x12) != 0) || (DAT_00528f38 != 0)) {
    FUN_004dc362(param_1 + 2,param_1);
    local_6 = 0;
    FUN_004dc362(&local_6,param_1 + 1);
    local_6 = 0;
    FUN_004dc362(&local_6,param_1 + 3);
  }
  return;
}


