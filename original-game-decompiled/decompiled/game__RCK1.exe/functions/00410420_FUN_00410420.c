
/* ==== FUN_00410420 @ 00410420 ==== 
 * signature: uint __stdcall FUN_00410420(uint param_1, char param_2, byte param_3)
 * body: 00410420-00410443
 */

uint FUN_00410420(uint param_1,char param_2,byte param_3)

{
  return param_1 >> ((param_2 - param_3) + 1 & 0x1f) & (1 << (param_3 & 0x1f)) - 1U;
}


