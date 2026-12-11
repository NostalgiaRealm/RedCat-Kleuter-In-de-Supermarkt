
/* ==== FUN_00428f27 @ 00428f27 ==== 
 * signature: undefined4 __stdcall FUN_00428f27(int param_1)
 * body: 00428f27-00428f4d
 */

undefined4 FUN_00428f27(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


