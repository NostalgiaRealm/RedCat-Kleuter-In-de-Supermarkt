
/* ==== FUN_00428ae6 @ 00428ae6 ==== 
 * signature: undefined4 __stdcall FUN_00428ae6(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00428ae6-00428b13
 */

undefined4 FUN_00428ae6(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


