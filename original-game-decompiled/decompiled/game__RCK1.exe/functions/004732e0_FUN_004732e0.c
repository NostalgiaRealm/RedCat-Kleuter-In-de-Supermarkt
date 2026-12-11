
/* ==== FUN_004732e0 @ 004732e0 ==== 
 * signature: undefined __stdcall FUN_004732e0(int * param_1)
 * body: 004732e0-0047330c
 */

void FUN_004732e0(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = *param_1;
  sVar1 = *(short *)(iVar2 + 0xc);
  puVar3 = (undefined2 *)(iVar2 + 0x14);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 6;
  }
  *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0x12) + 1;
  return;
}


