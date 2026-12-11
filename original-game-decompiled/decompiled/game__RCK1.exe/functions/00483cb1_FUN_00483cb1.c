
/* ==== FUN_00483cb1 @ 00483cb1 ==== 
 * signature: undefined __stdcall FUN_00483cb1(int * param_1, short param_2)
 * body: 00483cb1-00483d46
 */

void FUN_00483cb1(int *param_1,short param_2)

{
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  uint **ppuVar3;
  uint *local_20 [4];
  uint *local_10;
  int local_8;
  
  local_8 = param_2 * 0x16;
  puVar2 = (undefined4 *)(*param_1 + 0x16 + local_8);
  ppuVar3 = local_20;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar3 = (uint *)*puVar2;
    puVar2 = puVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  }
  *(undefined2 *)ppuVar3 = *(undefined2 *)puVar2;
  FUN_004733e3(local_20[0]);
  FUN_00483b49(local_20[1]);
  FUN_0050472d(local_20[2]);
  FUN_004733e3(local_20[3]);
  FUN_0050472d(local_10);
  _Dst = (void *)(*param_1 + 0x16 + local_8);
  _memset(_Dst,0,0x16);
  *(undefined2 *)((int)_Dst + 0x14) = *(undefined2 *)(*param_1 + 0x14);
  *(short *)(*param_1 + 0x14) = param_2;
  if (param_2 == DAT_00535d44) {
    DAT_00535d44 = -1;
  }
  return;
}


