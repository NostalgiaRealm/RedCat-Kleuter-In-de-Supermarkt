
/* ==== FUN_00428d43 @ 00428d43 ==== 
 * signature: undefined4 __stdcall FUN_00428d43(int param_1, undefined4 param_2)
 * body: 00428d43-00428d5f
 */

undefined4 FUN_00428d43(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


