
/* ==== FUN_004020a0 @ 004020a0 ==== 
 * signature: uint __stdcall FUN_004020a0(byte * param_1, int param_2)
 * body: 004020a0-004020ef
 */

uint FUN_004020a0(byte *param_1,int param_2)

{
  if (param_1 == (byte *)0x0) {
    DAT_00405000 = 0xffffffff;
  }
  else {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      DAT_00405000 = DAT_00405000 >> 8 ^
                     *(uint *)(DAT_00405424 + (DAT_00405000 & 0xff ^ (uint)*param_1) * 4);
      param_1 = param_1 + 1;
    }
  }
  return ~DAT_00405000;
}


