
/* ==== FUN_004be320 @ 004be320 ==== 
 * signature: undefined __stdcall FUN_004be320(int param_1)
 * body: 004be320-004be36c
 */

void FUN_004be320(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00532b3e;
  *(undefined4 *)(param_1 + 0xbd0) = DAT_00532b3a;
  *(undefined4 *)(param_1 + 0xbd4) = uVar1;
  *(undefined2 *)(param_1 + 0xa2) = 1;
  *(undefined2 *)(param_1 + 0xa0) = 1;
  *(undefined1 *)(param_1 + 0x90) = 0x10;
  uVar1 = FUN_00416997(0,0x7d01);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined1 *)(param_1 + 0x91) = 2;
  return;
}


