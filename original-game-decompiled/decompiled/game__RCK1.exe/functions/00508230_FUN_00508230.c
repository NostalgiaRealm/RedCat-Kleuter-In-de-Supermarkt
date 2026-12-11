
/* ==== FUN_00508230 @ 00508230 ==== 
 * signature: undefined4 * __cdecl FUN_00508230(undefined4 * param_1, byte * param_2, short param_3)
 * body: 00508230-0050831a
 */

undefined4 * __cdecl FUN_00508230(undefined4 *param_1,byte *param_2,short param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  
  if (0x104 < param_3) {
    return (undefined4 *)0x0;
  }
  uVar4 = 0;
  pbVar6 = param_2;
  sVar3 = param_3;
  while (sVar3 != 0) {
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    uVar4 = (uint)bVar2 + uVar4 * 0x21;
    sVar3 = sVar3 + -1;
  }
  puVar1 = param_1 + uVar4 % 0x47 + 1;
  puVar5 = (undefined4 *)*puVar1;
  do {
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)FUN_005081e0(param_1,param_2,param_3);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar1;
        *puVar1 = puVar5;
        if (param_1[0x48] != 0) {
          (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,param_1[0x48]);
          param_1[0x48] = 0;
          param_1[0x49] = 0;
        }
        return puVar5;
      }
      return (undefined4 *)0x0;
    }
    if (*(short *)(puVar5 + 2) == param_3) {
      uVar4 = (uint)(int)param_3 >> 2;
      bVar10 = uVar4 == 0;
      pbVar6 = (byte *)((int)puVar5 + 10);
      pbVar8 = param_2;
      do {
        pbVar7 = pbVar6;
        pbVar9 = pbVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pbVar9 = pbVar8 + 4;
        pbVar7 = pbVar6 + 4;
        bVar10 = *(int *)pbVar6 == *(int *)pbVar8;
        pbVar6 = pbVar7;
        pbVar8 = pbVar9;
      } while (bVar10);
      bVar11 = false;
      if (bVar10) {
        uVar4 = (int)param_3 & 3;
        bVar11 = uVar4 == 0;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar11 = *pbVar7 == *pbVar9;
          pbVar7 = pbVar7 + 1;
          pbVar9 = pbVar9 + 1;
        } while (bVar11);
      }
      if (bVar11) {
        return puVar5;
      }
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}


