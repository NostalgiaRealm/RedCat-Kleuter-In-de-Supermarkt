
/* ==== FUN_00506860 @ 00506860 ==== 
 * signature: undefined4 __stdcall FUN_00506860(int param_1, uint param_2, uint * param_3, int param_4, byte * param_5)
 * body: 00506860-00506906
 */

undefined4 FUN_00506860(int param_1,uint param_2,uint *param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar2 = FUN_00508400(*(int **)(param_1 + 0xc),param_5);
  if (pbVar2 == (byte *)0x0) {
    return 0x80040002;
  }
  puVar3 = FUN_005062a0(param_1,(uint)pbVar2,(int *)0x0);
  if (puVar3 == (uint *)0x0) {
    return 0x8004002a;
  }
  if (*(byte *)((int)puVar3 + 10) != param_2) {
    return 0x8004002b;
  }
  uVar1 = (ushort)puVar3[2];
  uVar5 = (uint)uVar1;
  if (param_4 < (int)uVar5) {
    return 0x8004002d;
  }
  if (uVar5 < 5) {
    for (uVar4 = (uint)(uVar1 >> 2); puVar3 = puVar3 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *puVar3;
      param_3 = param_3 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)param_3 = (char)*puVar3;
      puVar3 = (uint *)((int)puVar3 + 1);
      param_3 = (uint *)((int)param_3 + 1);
    }
    return 0;
  }
  puVar3 = (uint *)puVar3[1];
  for (uVar4 = (uint)(uVar1 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_3 = *puVar3;
    puVar3 = puVar3 + 1;
    param_3 = param_3 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)param_3 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    param_3 = (uint *)((int)param_3 + 1);
  }
  return 0;
}


