
/* ==== FUN_0042bcf7 @ 0042bcf7 ==== 
 * signature: undefined __stdcall FUN_0042bcf7(int param_1)
 * body: 0042bcf7-0042bd19
 */

void FUN_0042bcf7(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 0x8c);
  while (puVar2 != (uint *)0x0) {
    puVar1 = *(uint **)*puVar2;
    FUN_0042b8c6(puVar2);
    puVar2 = puVar1;
  }
  return;
}


