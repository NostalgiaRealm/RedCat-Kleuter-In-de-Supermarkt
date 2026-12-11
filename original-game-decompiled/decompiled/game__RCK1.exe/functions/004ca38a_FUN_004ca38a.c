
/* ==== FUN_004ca38a @ 004ca38a ==== 
 * signature: undefined __stdcall FUN_004ca38a(int param_1, short * param_2)
 * body: 004ca38a-004ca3da
 */

void FUN_004ca38a(int param_1,short *param_2)

{
  short sVar1;
  
  if ((*(byte *)(param_1 + 0x13) & 0x80) == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    param_2[1] = (short)*(undefined4 *)(param_1 + 0x18);
    *param_2 = (short)*(undefined4 *)(param_1 + 0x1c);
  }
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  param_2[3] = param_2[1] + *(short *)(param_1 + 4);
  param_2[2] = *param_2 + sVar1;
  return;
}


