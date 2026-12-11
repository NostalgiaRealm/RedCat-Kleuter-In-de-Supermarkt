
/* ==== FUN_0047b1d9 @ 0047b1d9 ==== 
 * signature: undefined4 __stdcall FUN_0047b1d9(uint param_1, short * param_2, undefined4 param_3, uint * param_4)
 * body: 0047b1d9-0047b217
 */

undefined4 FUN_0047b1d9(uint param_1,short *param_2,undefined4 param_3,uint *param_4)

{
  if (param_2 == (short *)0x0) {
    FUN_0047ad76(param_4,*(uint **)(*param_4 + 4));
  }
  else {
    FUN_0047b043(param_1,param_2);
    FUN_0047ad76(param_4,*(uint **)(*param_4 + 4));
    FUN_0047b14e(param_2);
  }
  return 0;
}


