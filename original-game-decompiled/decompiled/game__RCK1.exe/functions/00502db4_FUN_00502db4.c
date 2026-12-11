
/* ==== FUN_00502db4 @ 00502db4 ==== 
 * signature: uint __stdcall FUN_00502db4(uint param_1, undefined4 param_2)
 * body: 00502db4-00502dc4
 */

uint FUN_00502db4(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return param_1 & 0xffff0000;
}


