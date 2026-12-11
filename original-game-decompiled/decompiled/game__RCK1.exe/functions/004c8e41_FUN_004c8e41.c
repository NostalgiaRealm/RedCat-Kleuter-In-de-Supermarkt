
/* ==== FUN_004c8e41 @ 004c8e41 ==== 
 * signature: undefined __stdcall FUN_004c8e41(uint * param_1)
 * body: 004c8e41-004c8e64
 */

void FUN_004c8e41(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    if ((*(uint *)*param_1 & 0xffff0000) != 0) {
      FUN_004a8d9f(*(uint *)*param_1);
    }
    FUN_0042ac94(param_1);
  }
  return;
}


