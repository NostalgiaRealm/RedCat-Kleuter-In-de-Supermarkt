
/* ==== FUN_00419a11 @ 00419a11 ==== 
 * signature: undefined __stdcall FUN_00419a11(int * param_1)
 * body: 00419a11-00419e76
 */

void FUN_00419a11(int *param_1)

{
  short sVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  undefined2 extraout_var;
  undefined4 *puVar7;
  undefined2 extraout_var_00;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_EBX;
  int *piVar10;
  size_t sVar11;
  uint **ppuVar12;
  bool bVar13;
  int local_44;
  uint *local_40 [6];
  undefined1 local_28 [40];
  
  piVar10 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar11 = *(size_t *)((int)param_1 + 0x16);
    if ((int)sVar11 < 0xf) {
      if ((int)sVar11 < 0xe) {
        FUN_0041970f((int)piVar10);
      }
    }
    else {
      sVar11 = 0xe;
    }
    DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),piVar10 + 6,sVar11);
    FUN_00419739((int)piVar10);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xe;
    break;
  case 2:
    ppuVar12 = local_40;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *ppuVar12 = (uint *)*piVar10;
      piVar10 = piVar10 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    FUN_00419739((int)local_40);
    DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),local_28,0xe);
    break;
  case 3:
    piVar2 = *(int **)((int)param_1 + 10);
    piVar4 = piVar10 + 5;
    FUN_004184b8(param_1,piVar2,2);
    if (*piVar4 != 0) {
      FUN_0041986f(piVar4,(short)piVar2[3]);
      iVar9 = FUN_00422dfd((int)piVar2);
      if (iVar9 < 0x4b8) {
        iVar9 = FUN_004a8636(piVar4,CONCAT22((short)((uint)iVar9 >> 0x10),(short)param_1[1]));
      }
      if (*(int *)((int)param_1 + 0x16) != 0) {
        FUN_004a8636(piVar4,CONCAT22((short)((uint)iVar9 >> 0x10),(short)param_1[1]));
        FUN_00419606((int)piVar10,(short)param_1[1]);
      }
    }
    break;
  case 4:
    if (*(int *)((int)param_1 + 0x16) == 0) {
LAB_00419b54:
      FUN_00419801(param_1);
    }
    else {
      piVar10 = piVar10 + 5;
      puVar3 = (uint *)*piVar10;
      if (puVar3 == (uint *)0x0) goto LAB_00419b54;
      local_40[0] = FUN_005047f5(puVar3,1);
      if (local_40[0] != (uint *)0x0) {
        FUN_004a864c((int *)local_40,(short)param_1[1]);
        *piVar10 = (int)local_40[0];
        FUN_00419801(param_1);
        *piVar10 = (int)puVar3;
        FUN_0050472d(local_40[0]);
      }
    }
    FUN_00417eda(param_1,7);
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
    FUN_00420522(param_1);
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0x53435657;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53435657;
    break;
  case 0x10:
    FUN_004214ac(param_1[1]);
    FUN_0050473d(piVar10 + 5);
    *(byte *)((int)piVar10 + 0xd) = *(byte *)((int)piVar10 + 0xd) & 0xf7;
    break;
  case 0x11:
    FUN_0041885f(param_1);
    if (piVar10[5] != 0) {
      FUN_0041970f((int)piVar10);
      FUN_004a8636(piVar10 + 5,CONCAT22(extraout_var,(short)param_1[1]));
      FUN_00419606((int)piVar10,(short)param_1[1]);
    }
    break;
  case 0x12:
    puVar3 = (uint *)(param_1 + 1);
    sVar6 = FUN_00418892(*(int **)((int)param_1 + 10),piVar10,*puVar3);
    *(int *)((int)param_1 + 0x1a) = (int)sVar6;
    if (sVar6 == 0) {
      piVar10 = piVar10 + 5;
      if ((uint *)*piVar10 == (uint *)0x0) {
        return;
      }
      puVar7 = FUN_005047f5((uint *)*piVar10,1);
      *piVar10 = (int)puVar7;
      bVar13 = DAT_0052c568 == 0;
      *(int *)((int)param_1 + 0x1a) = (int)DAT_0052c568;
      if (bVar13) {
        local_40[0] = (uint *)FUN_00416997((short)((uint)*(undefined4 *)((int)param_1 + 0x16) >>
                                                  0x10),(short)*(undefined4 *)((int)param_1 + 0x16))
        ;
        uVar5 = *puVar3;
        if ((short)uVar5 == (short)local_40[0]) {
          return;
        }
        local_44 = *piVar10;
        FUN_004a864c(&local_44,(short)local_40[0]);
        iVar9 = FUN_00417827(*puVar3);
        *(int *)(iVar9 + 0x14) = local_44;
        FUN_004a8636(&local_44,CONCAT22((short)((uint)unaff_EBX >> 0x10),(short)uVar5));
        iVar9 = FUN_00417827(*puVar3);
        *(int *)(iVar9 + 0x14) = local_44;
        return;
      }
    }
    FUN_00416394(*puVar3,(void *)*param_1);
    break;
  case 0x13:
    local_40[0] = FUN_005047f5((uint *)piVar10[5],1);
    if (local_40[0] != (uint *)0x0) {
      FUN_004a864c((int *)local_40,(short)param_1[1]);
      FUN_00418660(param_1,local_40[0],0x53435657,2);
      FUN_0050472d(local_40[0]);
    }
    break;
  case 0x14:
    piVar4 = piVar10 + 5;
    FUN_00418879(param_1);
    puVar3 = (uint *)*piVar4;
    iVar9 = FUN_00504b9c(puVar3,1);
    *piVar4 = iVar9;
    FUN_00504cea(puVar3);
    if (*piVar4 == 0) {
      DAT_0052f748 = -0x6c;
    }
    else {
      FUN_0041986f(piVar4,0);
      if (*piVar4 == 0) {
        DAT_0052f748 = -0x6c;
      }
      else {
        FUN_0041970f((int)piVar10);
        FUN_004a8636(piVar4,CONCAT22(extraout_var_00,(short)param_1[1]));
        FUN_00419606((int)piVar10,(short)param_1[1]);
        if (DAT_0052f748 == 0) {
          return;
        }
      }
    }
    sVar6 = DAT_0052f748;
    FUN_00417eda(param_1,0xf);
    DAT_0052f748 = sVar6;
    *(int *)((int)param_1 + 0x1a) = (int)sVar6;
    break;
  case 0x15:
    FUN_00420522(param_1);
    break;
  case 0x18:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x40;
    if (((*(byte *)((int)piVar10 + 0xd) & 8) != 0) && ((uint *)piVar10[5] != (uint *)0x0)) {
      iVar9 = FUN_0050506e((uint *)piVar10[5]);
      *(int *)((int)param_1 + 0x1a) = iVar9 + 0x40;
    }
    break;
  case 0x19:
    uVar8 = FUN_00419793((short *)(piVar10 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar8;
    break;
  case 0x1a:
    iVar9 = piVar10[7];
    piVar4 = *(int **)((int)param_1 + 0x16);
    *piVar4 = piVar10[6];
    piVar4[1] = iVar9;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x21:
    piVar10 = *(int **)((int)param_1 + 10);
    iVar9 = *piVar10;
    if (iVar9 == 0x232) {
      *piVar10 = 0x23e;
    }
    FUN_0041915d(param_1);
    if (iVar9 == 0x232) {
      *piVar10 = 0x232;
    }
    break;
  case 0x22:
    piVar10 = *(int **)((int)param_1 + 10);
    iVar9 = *piVar10;
    if (iVar9 == 0x232) {
      *piVar10 = 0x23e;
    }
    FUN_0041915d(param_1);
    if (iVar9 == 0x232) {
      *piVar10 = 0x232;
    }
    break;
  case 0x25:
    FUN_0041915d(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar9 = FUN_004198d6(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar9;
    }
    break;
  case 0x2e:
    sVar6 = *(short *)((int)piVar10 + 0x1e);
    sVar1 = *(short *)((int)piVar10 + 0x1a);
    piVar4 = *(int **)((int)param_1 + 10);
    *piVar4 = ((int)(short)piVar10[7] - (int)(short)piVar10[6]) / 2;
    piVar4[1] = ((int)sVar6 - (int)sVar1) / 2;
  }
  return;
}


