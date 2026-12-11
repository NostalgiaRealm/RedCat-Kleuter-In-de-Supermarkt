
/* ==== FUN_00415904 @ 00415904 ==== 
 * signature: undefined __stdcall FUN_00415904(uint * param_1)
 * body: 00415904-0041592e
 */

void FUN_00415904(uint *param_1)

{
  uint uVar1;
  
  if (*(uint *)*param_1 < 0x20) {
    FUN_004fcf1b(param_1,0x20);
  }
  uVar1 = *param_1;
  *(undefined4 *)(uVar1 + 4) = 0;
  *(undefined4 *)(uVar1 + 8) = 0;
  *(undefined4 *)(uVar1 + 0x14) = 0;
  *(undefined4 *)(uVar1 + 0x18) = 0;
  *(undefined4 *)(uVar1 + 0x1c) = 0;
  return;
}


