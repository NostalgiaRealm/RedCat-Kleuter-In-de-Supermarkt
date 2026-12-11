
/* ==== FUN_004ebf4e @ 004ebf4e ==== 
 * signature: undefined __stdcall FUN_004ebf4e(short param_1, short param_2)
 * body: 004ebf4e-004ebf79
 */

void FUN_004ebf4e(short param_1,short param_2)

{
  short *psVar1;
  
  psVar1 = (short *)(param_1 * 6 + -6 + *DAT_0052f732);
  *psVar1 = param_2;
  *(undefined1 *)(psVar1 + 1) = 0;
  FUN_004ec574(param_1,param_2);
  return;
}


