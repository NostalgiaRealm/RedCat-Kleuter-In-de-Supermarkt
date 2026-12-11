
/* ==== FUN_0047b180 @ 0047b180 ==== 
 * signature: undefined4 __stdcall FUN_0047b180(uint param_1, short * param_2, undefined4 param_3, uint * param_4)
 * body: 0047b180-0047b1b2
 */

undefined4 FUN_0047b180(uint param_1,short *param_2,undefined4 param_3,uint *param_4)

{
  if (param_2 == (short *)0x0) {
    FUN_0047af57(param_4);
  }
  else {
    FUN_0047b043(param_1,param_2);
    FUN_0047af57(param_4);
    FUN_0047b14e(param_2);
  }
  return 0;
}


