
/* ==== FUN_00506af0 @ 00506af0 ==== 
 * signature: undefined4 __cdecl FUN_00506af0(undefined4 * param_1, uint * param_2)
 * body: 00506af0-00506b90
 */

undefined4 __cdecl FUN_00506af0(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  pbVar2 = FUN_00508400((int *)param_1[3],(byte *)param_2);
  if (pbVar2 == (byte *)0x0) {
    return 0x80040002;
  }
  puVar3 = FUN_005062a0((int)param_1,(uint)pbVar2,(int *)0x0);
  if (puVar3 == (uint *)0x0) {
    return 0x8004002a;
  }
  puVar4 = (uint *)(**(code **)(*(int *)param_1[1] + 0xc))((int *)param_1[1],(short)puVar3[2]);
  *param_1 = puVar4;
  if (puVar4 == (uint *)0x0) {
    return 0x80040002;
  }
  uVar1 = (ushort)puVar3[2];
  if (uVar1 < 5) {
    puVar6 = puVar3 + 1;
  }
  else {
    puVar6 = (uint *)puVar3[1];
  }
  for (uVar5 = (uint)(uVar1 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar4 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)puVar4 = (char)*puVar6;
    puVar6 = (uint *)((int)puVar6 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  *param_2 = (uint)(ushort)puVar3[2];
  return 0;
}


