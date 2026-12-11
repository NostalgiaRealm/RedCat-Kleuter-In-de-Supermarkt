
/* ==== FUN_0047a900 @ 0047a900 ==== 
 * signature: undefined __stdcall FUN_0047a900(int * param_1, short param_2)
 * body: 0047a900-0047a94f
 */

void FUN_0047a900(int *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(*param_1 + 0x1c + param_2 * 0xc);
  FUN_0047a6a1(CONCAT22((short)(*puVar2 >> 0x10),*(undefined2 *)(*puVar2 + 0x10)),(int *)puVar2);
  FUN_0048287f(*(uint **)(*puVar2 + 0xc));
  FUN_004733e3(*(uint **)(*puVar2 + 8));
  FUN_0050472d(puVar2);
  iVar1 = *param_1 + 0x14 + param_2 * 0xc;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}


