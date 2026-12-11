
/* ==== FUN_0050de10 @ 0050de10 ==== 
 * signature: uint __fastcall FUN_0050de10(int * param_1, uint param_2, uint param_3, uint param_4)
 * body: 0050de10-0050df79
 */

uint __fastcall FUN_0050de10(int *param_1,uint param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined4 *puVar10;
  
  piVar4 = (int *)(param_2 & 0xffff0000);
  uVar6 = (ushort)param_3;
  switch(*(ushort *)((int)piVar4 + 0xe) & 7) {
  case 0:
  case 2:
    puVar1 = (ushort *)(param_2 - 2);
    uVar8 = *puVar1 & 0x7ffc;
    uVar9 = uVar8 - 2;
    if ((*puVar1 & 0x8000) != 0) {
      uVar9 = uVar8 - 8;
    }
    uVar2 = (uint)uVar9;
    if ((uVar2 < param_3) && (*(ushort *)(*piVar4 + 0x2a) < param_3)) {
      return CONCAT22((short)((uint)*piVar4 >> 0x10),uVar9);
    }
    puVar3 = (ushort *)FUN_0050df90(puVar1,uVar6);
    if (puVar3 == (ushort *)0x0) {
      return (uint)uVar9;
    }
    if ((param_4 & 1) != 0) {
      uVar8 = (*puVar1 & 0x7ffc) - 2;
      if (uVar9 < uVar6) {
        uVar7 = uVar8 - uVar2;
      }
      else {
        puVar3 = puVar1;
        if (uVar8 <= uVar6) break;
        uVar2 = param_3 & 0xffff;
        uVar7 = uVar8 - uVar2;
      }
      puVar10 = (undefined4 *)(param_2 + uVar2);
      for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = uVar7 & 3; puVar3 = (ushort *)0x0, uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = 0;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
    }
    break;
  case 1:
    puVar3 = *(ushort **)(*piVar4 + 0x24);
    if (puVar3 < param_3) {
      return (uint)puVar3;
    }
    break;
  case 3:
    if ((param_1 != (int *)0x0) && (param_3 <= *(ushort *)(*piVar4 + 0x2a))) {
      uVar2 = FUN_0050e120(param_2);
      uVar8 = (ushort)uVar2;
      if (param_3 <= uVar2) {
        uVar8 = uVar6;
      }
      return CONCAT22((short)(uVar2 >> 0x10),uVar8);
    }
    puVar3 = (ushort *)FUN_0050d4a0(piVar4,param_1,param_3,param_4);
    if ((puVar3 == (ushort *)0x0) && (param_1 == (int *)0x0)) {
      return 1;
    }
    break;
  default:
    if (param_1 == (int *)0x0) {
      return 1;
    }
    *param_1 = 0;
    return 0;
  }
  return (uint)puVar3 & 0xffff0000;
}


