
/* ==== FUN_0043a1a3 @ 0043a1a3 ==== 
 * signature: undefined __stdcall FUN_0043a1a3(int param_1)
 * body: 0043a1a3-0043a1f4
 */

void FUN_0043a1a3(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(param_1 + uVar1) = 0;
    uVar2 = (int)uVar1 >> 0x1f;
    if (((uVar1 ^ uVar2) - uVar2 & 1 ^ uVar2) != uVar2) {
      *(undefined4 *)(param_1 + 0xb40 + ((int)uVar1 / 2) * 4) = 0;
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0xb40);
  *(undefined4 *)(param_1 + 0xb40) = 0xb40;
  *(undefined4 *)(param_1 + 0x21c4) = 0;
  *(undefined1 *)(param_1 + 0x21c4) = 1;
  return;
}


