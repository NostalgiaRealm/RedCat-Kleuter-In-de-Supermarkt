
/* ==== FUN_0047ab66 @ 0047ab66 ==== 
 * signature: undefined __stdcall FUN_0047ab66(uint * param_1, int * param_2)
 * body: 0047ab66-0047abad
 */

void FUN_0047ab66(uint *param_1,int *param_2)

{
  if (param_1 != (uint *)0x0) {
    FUN_004873e2((int)param_1);
    if (*(int *)(*param_1 + 8) == DAT_00535d78) {
      DAT_00535d78 = 0;
    }
    FUN_00483978(*(uint **)(*param_2 + 4));
    FUN_0048287f(*(uint **)(*param_1 + 8));
    FUN_0050472d(param_1);
  }
  return;
}


