
/* ==== FUN_0043640c @ 0043640c ==== 
 * signature: undefined __stdcall FUN_0043640c(short * param_1, short * param_2, short * param_3)
 * body: 0043640c-00436490
 */

void FUN_0043640c(short *param_1,short *param_2,short *param_3)

{
  short local_10;
  short local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)param_1;
  local_8 = *(undefined4 *)(param_1 + 2);
  FUN_004ad7fc(param_2,&local_10);
  FUN_004dedc3((short *)&local_c,-local_c._2_2_,-(short)local_c);
  FUN_004dedc3((short *)&local_c,local_e - local_8._2_2_ / 2,local_10 - (short)local_8 / 2);
  param_3[1] = local_c._2_2_ - param_1[1];
  *param_3 = (short)local_c - *param_1;
  return;
}


