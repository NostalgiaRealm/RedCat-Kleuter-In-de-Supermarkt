
/* ==== FUN_00448883 @ 00448883 ==== 
 * signature: undefined4 __stdcall FUN_00448883(int param_1, undefined4 * param_2)
 * body: 00448883-004488b1
 */

undefined4 FUN_00448883(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 1) || (0x78 < param_1)) {
    *param_2 = 0x800407d8;
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


