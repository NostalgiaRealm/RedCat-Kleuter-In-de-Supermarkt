
/* ==== FUN_004b5139 @ 004b5139 ==== 
 * signature: uint __stdcall FUN_004b5139(int param_1)
 * body: 004b5139-004b5156
 */

uint FUN_004b5139(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004bb32b(*(int **)(*(int *)(param_1 + 4) + 0x102c));
  return -(uint)((char)uVar1 == '\0') & 0x80040001;
}


