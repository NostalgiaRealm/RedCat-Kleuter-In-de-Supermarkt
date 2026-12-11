
/* ==== FUN_0043c341 @ 0043c341 ==== 
 * signature: undefined __stdcall FUN_0043c341(int param_1)
 * body: 0043c341-0043c382
 */

void FUN_0043c341(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    *(undefined1 *)(param_1 + 0x5f2c) = 1;
    uVar1 = FUN_004a6ad7(0,*(uint **)(param_1 + 0xc),(short *)(param_1 + 0xfa8),
                         (short *)(param_1 + 0x1f38),0xbd0);
    if ((short)uVar1 != 0) {
      *(undefined1 *)(param_1 + 0x5f2d) = 1;
    }
  }
  return;
}


