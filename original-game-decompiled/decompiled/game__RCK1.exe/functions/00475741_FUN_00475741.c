
/* ==== FUN_00475741 @ 00475741 ==== 
 * signature: undefined __stdcall FUN_00475741(uint * param_1)
 * body: 00475741-00475758
 */

void FUN_00475741(uint *param_1)

{
  *param_1 = (*param_1 & 0xfffffff0) << 5 | *param_1 & 0xf;
  return;
}


