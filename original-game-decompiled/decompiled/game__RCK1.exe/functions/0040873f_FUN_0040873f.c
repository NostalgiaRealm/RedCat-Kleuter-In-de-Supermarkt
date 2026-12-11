
/* ==== FUN_0040873f @ 0040873f ==== 
 * signature: undefined __stdcall FUN_0040873f(int * param_1, int * param_2)
 * body: 0040873f-0040880b
 */

void FUN_0040873f(int *param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  
  piVar1 = param_1 + 2;
  *param_2 = (int)*(short *)*piVar1;
  param_2[1] = (int)*(short *)(*piVar1 + 2);
  param_2[2] = (int)*(short *)(*piVar1 + 4);
  param_2[3] = (int)*(short *)(*piVar1 + 6);
  uVar3 = *(byte *)(*param_1 + 1) & 0x3f;
  param_2[6] = uVar3;
  if (uVar3 == 0x20) {
    param_2[6] = 0;
  }
  puVar2 = (uint *)(param_2 + 5);
  *puVar2 = 0;
  uVar3 = ((*(byte *)(*param_1 + 0x14) & 0x80) == 0) - 1 & 4;
  *puVar2 = uVar3;
  *puVar2 = ((*(byte *)(*param_1 + 0x14) & 0x40) == 0) - 1 & 8 | uVar3;
  param_2[4] = 2 - (uint)((*(ushort *)(param_1[8] + 8) & 0x8000) == 0);
  *(byte *)(param_2 + 10) = (*(byte *)(*param_1 + 0x16) & 0x10) >> 4;
  param_2[9] = (uint)*(byte *)(*param_1 + 0x15);
  FUN_004086f2((undefined1 *)(param_2 + 7),*(byte *)(*param_1 + 2));
  FUN_004086f2((undefined1 *)(param_2 + 8),*(byte *)(*param_1 + 3));
  return;
}


