
/* ==== FUN_0050df90 @ 0050df90 ==== 
 * signature: undefined4 __fastcall FUN_0050df90(ushort * param_1, short param_2)
 * body: 0050df90-0050e112
 */

undefined4 __fastcall FUN_0050df90(ushort *param_1,short param_2)

{
  byte *pbVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  
  uVar4 = param_2 + 5U & 0xfffc;
  uVar5 = *param_1 & 0x7ffc;
  if (uVar4 < 0xd) {
    uVar4 = 0xc;
  }
  if (uVar5 < uVar4) {
    puVar3 = (ushort *)((uint)uVar5 + (int)param_1);
    if (((*puVar3 & 1) != 0) || ((uint)uVar5 + (*puVar3 & 0xfffc) < (uint)uVar4)) {
      return 0;
    }
    uVar7 = (uint)param_1 & 0xffff0000;
    if (*(ushort **)(uVar7 + 0x10) == puVar3) {
      *(undefined4 *)(uVar7 + 0x10) = *(undefined4 *)(puVar3 + 1);
    }
    *(undefined4 *)(*(int *)(puVar3 + 3) + 2) = *(undefined4 *)(puVar3 + 1);
    *(undefined4 *)(*(int *)(puVar3 + 1) + 6) = *(undefined4 *)(puVar3 + 3);
    uVar6 = ((*puVar3 & 0xfffc) - uVar4) + uVar5;
    if (uVar6 < *(ushort *)(uVar7 + 0x18)) {
      *param_1 = *param_1 + (*puVar3 & 0xfffc);
      pbVar1 = (byte *)((*puVar3 & 0xfffc) + (int)puVar3);
      *pbVar1 = *pbVar1 | 2;
      return 1;
    }
  }
  else {
    uVar6 = uVar5 - uVar4;
    uVar7 = (uint)param_1 & 0xffff0000;
    if (uVar6 < *(ushort *)(uVar7 + 0x18)) {
      return 1;
    }
    puVar3 = (ushort *)((uint)uVar5 + (int)param_1);
    if ((*puVar3 & 1) == 0) {
      uVar6 = uVar6 + (*puVar3 & 0xfffc);
      if (*(ushort **)(uVar7 + 0x10) == puVar3) {
        *(undefined4 *)(uVar7 + 0x10) = *(undefined4 *)(puVar3 + 1);
      }
      *(undefined4 *)(*(int *)(puVar3 + 3) + 2) = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)(*(int *)(puVar3 + 1) + 6) = *(undefined4 *)(puVar3 + 3);
    }
    if (**(ushort **)(uVar7 + 4) < uVar6) {
      **(ushort **)(uVar7 + 4) = uVar6;
    }
  }
  *param_1 = *param_1 & 0x8003 | uVar4;
  puVar3 = (ushort *)((int)param_1 + (uint)uVar4);
  *puVar3 = uVar6 | 2;
  iVar2 = *(int *)(((uint)param_1 & 0xffff0000) + 0x14);
  *(int *)(puVar3 + 3) = iVar2;
  *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar2 + 2);
  *(ushort **)(*(int *)(iVar2 + 2) + 6) = puVar3;
  *(ushort **)(iVar2 + 2) = puVar3;
  puVar3 = (ushort *)((int)puVar3 + (uint)uVar6);
  puVar3[-1] = uVar6;
  *puVar3 = *puVar3 & 0xfffd;
  return 1;
}


