
/* ==== FUN_00428945 @ 00428945 ==== 
 * signature: undefined4 __stdcall FUN_00428945(int param_1)
 * body: 00428945-00428971
 */

undefined4 FUN_00428945(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    FUN_00427377(*(int *)(param_1 + 8));
    uVar1 = 0;
  }
  return uVar1;
}


