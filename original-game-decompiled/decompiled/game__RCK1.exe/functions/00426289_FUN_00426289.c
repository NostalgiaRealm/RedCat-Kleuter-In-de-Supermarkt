
/* ==== FUN_00426289 @ 00426289 ==== 
 * signature: uint __stdcall FUN_00426289(uint param_1, undefined4 param_2)
 * body: 00426289-00426299
 */

uint FUN_00426289(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return param_1 & 0xffff0000;
}


