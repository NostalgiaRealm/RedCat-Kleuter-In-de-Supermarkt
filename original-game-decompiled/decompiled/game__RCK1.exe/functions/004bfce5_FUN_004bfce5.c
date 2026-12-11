
/* ==== FUN_004bfce5 @ 004bfce5 ==== 
 * signature: undefined4 __stdcall FUN_004bfce5(int param_1, byte param_2)
 * body: 004bfce5-004bfcf9
 */

undefined4 FUN_004bfce5(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = param_1 >> ((param_2 & 7) << 2) & 0xffffff0f;
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + '0');
}


