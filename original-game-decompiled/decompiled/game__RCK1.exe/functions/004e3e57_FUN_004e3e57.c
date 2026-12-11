
/* ==== FUN_004e3e57 @ 004e3e57 ==== 
 * signature: undefined __fastcall FUN_004e3e57(int param_1)
 * body: 004e3e57-004e3e9a
 */

void __fastcall FUN_004e3e57(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1c) + 0x7a);
  puVar1 = (uint *)(param_1 + 0x48);
  *puVar1 = 0;
  if (uVar3 < 0x2b11) {
    *puVar1 = 0x1000;
  }
  else {
    do {
      uVar3 = uVar3 >> 1;
      *puVar1 = *puVar1 + 0x1000;
    } while (0x2b10 < uVar3);
  }
  uVar2 = FUN_0050ca00(*puVar1);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  return;
}


