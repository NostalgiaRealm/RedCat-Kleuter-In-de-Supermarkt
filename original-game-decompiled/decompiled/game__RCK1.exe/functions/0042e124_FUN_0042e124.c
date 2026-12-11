
/* ==== FUN_0042e124 @ 0042e124 ==== 
 * signature: undefined __stdcall FUN_0042e124(int param_1)
 * body: 0042e124-0042e525
 */

void FUN_0042e124(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  short local_10;
  short local_a;
  short local_6;
  
  piVar1 = (int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042d0d6(param_1);
  }
  else {
    local_10 = 0;
    do {
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + (ushort)*(byte *)(param_1 + 0x12);
      sVar5 = (ushort)*(byte *)(param_1 + 0x12) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar5;
      sVar8 = *(short *)(param_1 + 0x46);
      sVar6 = sVar8 - *(short *)(param_1 + 0x4e);
      sVar7 = sVar5 - *(short *)(param_1 + 0x50);
      bVar2 = true;
      switch(*(undefined1 *)(param_1 + 0x10)) {
      case 0x27:
        sVar8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
        local_a = *(short *)(param_1 + 0x30);
        do {
          sVar6 = sVar8;
          sVar8 = *(short *)(param_1 + 0x4c);
          sVar5 = local_a - *(short *)(param_1 + 0x4a);
          FUN_0042c948(param_1,(int)sVar5,(int)sVar6,(int)*(short *)(param_1 + 0x4a),(int)sVar7,
                       (int)sVar5,(int)sVar6,0xcc0020);
          if ((int)local_a <= *piVar1) break;
          sVar8 = sVar6 + sVar8;
          local_a = sVar5;
        } while ((int)sVar6 < *(int *)(param_1 + 0x34));
        iVar4 = (int)sVar6;
        iVar3 = *(int *)(param_1 + 0x2c);
        bVar11 = SBORROW4(iVar4,iVar3);
        bVar10 = iVar4 - iVar3 < 0;
        bVar9 = iVar4 == iVar3;
        break;
      case 0x28:
        sVar8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
        local_a = *(short *)piVar1;
        do {
          sVar6 = sVar8;
          sVar5 = *(short *)(param_1 + 0x4a);
          sVar8 = *(short *)(param_1 + 0x4c);
          FUN_0042c948(param_1,(int)local_a,(int)sVar6,(int)sVar5,(int)sVar7,(int)local_a,(int)sVar6
                       ,0xcc0020);
          if (*(int *)(param_1 + 0x30) <= (int)local_a) break;
          sVar8 = sVar6 + sVar8;
          local_a = local_a + sVar5;
        } while ((int)sVar6 < *(int *)(param_1 + 0x34));
        iVar4 = (int)sVar6;
        iVar3 = *(int *)(param_1 + 0x2c);
        bVar11 = SBORROW4(iVar4,iVar3);
        bVar10 = iVar4 - iVar3 < 0;
        bVar9 = iVar4 == iVar3;
        break;
      case 0x29:
        sVar8 = (short)*piVar1 + sVar8;
        local_a = *(short *)(param_1 + 0x2c);
        do {
          sVar7 = sVar8;
          sVar8 = sVar7 - *(short *)(param_1 + 0x4a);
          sVar5 = *(short *)(param_1 + 0x4c);
          FUN_0042c948(param_1,(int)sVar8,(int)local_a,(int)sVar6,(int)sVar5,(int)sVar8,(int)local_a
                       ,0xcc0020);
          if ((int)sVar7 <= *piVar1) break;
          iVar3 = (int)local_a;
          local_a = local_a + sVar5;
        } while (iVar3 < *(int *)(param_1 + 0x34));
        bVar2 = true;
        if (*(int *)(param_1 + 0x30) <= (int)sVar7) goto switchD_0042e193_default;
        goto LAB_0042e4ec;
      case 0x2a:
        sVar8 = (short)*piVar1 + sVar8;
        local_a = *(short *)(param_1 + 0x34);
        do {
          sVar7 = sVar8;
          sVar8 = sVar7 - *(short *)(param_1 + 0x4a);
          sVar5 = local_a - *(short *)(param_1 + 0x4c);
          FUN_0042c948(param_1,(int)sVar8,(int)sVar5,(int)sVar6,(int)*(short *)(param_1 + 0x4c),
                       (int)sVar8,(int)sVar5,0xcc0020);
          if ((int)sVar7 <= *piVar1) break;
          iVar3 = (int)local_a;
          local_a = sVar5;
        } while (*(int *)(param_1 + 0x2c) < iVar3);
        bVar2 = true;
        if ((int)sVar7 < *(int *)(param_1 + 0x30)) goto LAB_0042e4ec;
        goto switchD_0042e193_default;
      case 0x2b:
        sVar8 = (short)*(undefined4 *)(param_1 + 0x30) - sVar8;
        local_a = *(short *)(param_1 + 0x2c);
        do {
          sVar7 = sVar8;
          sVar5 = *(short *)(param_1 + 0x4c);
          sVar8 = *(short *)(param_1 + 0x4a);
          FUN_0042c948(param_1,(int)sVar7,(int)local_a,(int)sVar6,(int)sVar5,(int)sVar7,(int)local_a
                       ,0xcc0020);
          if (*(int *)(param_1 + 0x30) <= (int)sVar7) break;
          iVar3 = (int)local_a;
          sVar8 = sVar7 + sVar8;
          local_a = local_a + sVar5;
        } while (iVar3 < *(int *)(param_1 + 0x34));
        iVar4 = (int)sVar7;
        iVar3 = *piVar1;
        bVar11 = SBORROW4(iVar4,iVar3);
        bVar10 = iVar4 - iVar3 < 0;
        bVar9 = iVar4 == iVar3;
        break;
      case 0x2c:
        sVar8 = (short)*(undefined4 *)(param_1 + 0x30) - sVar8;
        local_a = *(short *)(param_1 + 0x34);
        do {
          sVar7 = sVar8;
          sVar8 = *(short *)(param_1 + 0x4a);
          sVar5 = local_a - *(short *)(param_1 + 0x4c);
          FUN_0042c948(param_1,(int)sVar7,(int)sVar5,(int)sVar6,(int)*(short *)(param_1 + 0x4c),
                       (int)sVar7,(int)sVar5,0xcc0020);
          if (*(int *)(param_1 + 0x30) <= (int)sVar7) break;
          iVar3 = (int)local_a;
          sVar8 = sVar7 + sVar8;
          local_a = sVar5;
        } while (*(int *)(param_1 + 0x2c) < iVar3);
        iVar4 = (int)sVar7;
        iVar3 = *piVar1;
        bVar11 = SBORROW4(iVar4,iVar3);
        bVar10 = iVar4 - iVar3 < 0;
        bVar9 = iVar4 == iVar3;
        break;
      case 0x2d:
        sVar8 = (short)*(undefined4 *)(param_1 + 0x2c) + sVar5;
        local_a = *(short *)(param_1 + 0x30);
        do {
          local_6 = sVar8;
          sVar8 = local_6 - *(short *)(param_1 + 0x4c);
          sVar5 = local_a - *(short *)(param_1 + 0x4a);
          FUN_0042c948(param_1,(int)sVar5,(int)sVar8,(int)*(short *)(param_1 + 0x4a),(int)sVar7,
                       (int)sVar5,(int)sVar8,0xcc0020);
          if ((int)local_a <= *piVar1) break;
          local_a = sVar5;
        } while (*(int *)(param_1 + 0x2c) < (int)local_6);
        goto LAB_0042e4de;
      case 0x2e:
        sVar8 = (short)*(undefined4 *)(param_1 + 0x2c) + sVar5;
        local_a = *(short *)piVar1;
        do {
          local_6 = sVar8;
          sVar5 = *(short *)(param_1 + 0x4a);
          sVar8 = local_6 - *(short *)(param_1 + 0x4c);
          FUN_0042c948(param_1,(int)local_a,(int)sVar8,(int)sVar5,(int)sVar7,(int)local_a,(int)sVar8
                       ,0xcc0020);
          if (*(int *)(param_1 + 0x30) <= (int)local_a) break;
          local_a = local_a + sVar5;
        } while (*(int *)(param_1 + 0x2c) < (int)local_6);
LAB_0042e4de:
        iVar4 = (int)local_6;
        iVar3 = *(int *)(param_1 + 0x34);
        bVar11 = SBORROW4(iVar3,iVar4);
        bVar10 = iVar3 - iVar4 < 0;
        bVar9 = iVar3 == iVar4;
        break;
      default:
        goto switchD_0042e193_default;
      }
      bVar2 = true;
      if (!bVar9 && bVar11 == bVar10) {
LAB_0042e4ec:
        bVar2 = false;
      }
switchD_0042e193_default:
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(short *)(param_1 + 0x40));
  }
  return;
}


