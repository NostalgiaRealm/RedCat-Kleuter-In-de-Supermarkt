
/* ==== FUN_004972aa @ 004972aa ==== 
 * signature: undefined __stdcall FUN_004972aa(int param_1)
 * body: 004972aa-004972d0
 */

void FUN_004972aa(int param_1)

{
  uint uVar1;
  
  *(int *)(DAT_0052e5d8 + 0x9f4) = param_1;
  uVar1 = FUN_00459283();
  *(uint *)(DAT_0052e5d8 + 0x9f8) = uVar1 + param_1;
  return;
}


