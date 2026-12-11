
/* ==== FUN_00483b0c @ 00483b0c ==== 
 * signature: undefined __stdcall FUN_00483b0c(short param_1)
 * body: 00483b0c-00483b3c
 */

void FUN_00483b0c(short param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_00535d44 = param_1;
  puVar2 = (undefined4 *)(param_1 * 0x16 + 0x16 + *DAT_00535d2a);
  puVar3 = &DAT_00535d2e;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  return;
}


