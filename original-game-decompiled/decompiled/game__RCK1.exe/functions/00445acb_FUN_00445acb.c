
/* ==== FUN_00445acb @ 00445acb ==== 
 * signature: undefined4 __stdcall FUN_00445acb(int * param_1)
 * body: 00445acb-00445af5
 */

undefined4 FUN_00445acb(int *param_1)

{
  if (DAT_0052e5d8 == 0) {
    FUN_00445af6(param_1);
  }
  else {
    *param_1 = (int)*(short *)(DAT_0052e5d8 + 0x9fc);
  }
  return 0;
}


