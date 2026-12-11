
/* ==== FUN_004ee71a @ 004ee71a ==== 
 * signature: undefined4 __stdcall FUN_004ee71a(short param_1, short param_2, uint * param_3, int * param_4, int param_5)
 * body: 004ee71a-004eeb22
 */

undefined4 FUN_004ee71a(short param_1,short param_2,uint *param_3,int *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 local_1c [14];
  undefined2 local_e;
  int local_c;
  short local_6;
  
  uVar10 = *param_3;
  sVar2 = *(short *)(uVar10 + 0x20);
  sVar1 = *(short *)(uVar10 + 0x22);
  if ((param_2 == 0x1e) && (DAT_00532c3f != 0)) {
    param_1 = 0x73;
  }
  else if ((param_2 == 0x1f) && (DAT_00532c3f != 0)) {
    param_1 = 0x77;
  }
  uVar4 = (uint)param_1;
  if (uVar4 == 0x73) {
    if (DAT_00532c3f == 0) {
      sVar2 = FUN_004ee56b(sVar2,(int *)param_3);
      iVar8 = (int)sVar2;
      iVar5 = (int)*(short *)(*param_3 + 0x5e);
      if (iVar5 <= iVar8) {
        iVar8 = iVar5 + -1;
      }
      sVar2 = *(short *)(*param_3 + 0x60 + iVar8 * 2);
    }
    else {
      FUN_004ee627(0,param_3,param_4,param_5);
      sVar2 = 0;
    }
    if (DAT_00532c41 == '\0') {
      sVar1 = sVar2;
    }
    iVar8 = FUN_00436cc6((int)sVar2,(int)sVar1,(int *)param_3);
    goto LAB_004eeb18;
  }
  if (uVar4 == 0x74) {
    iVar8 = FUN_004ee69d('\0',param_3,param_4,param_5);
    goto LAB_004eeb18;
  }
  if (uVar4 == 0x75) {
    if (sVar2 == sVar1) {
      if (*(short *)(uVar10 + 0x3c) <= sVar2) {
        return (uint)(uint3)(int3)(char)((ushort)param_1 >> 8) << 8;
      }
      iVar8 = FUN_0046c2ae((int *)param_3,sVar2);
      *(short *)(*param_3 + 0x22) = (short)iVar8;
      uVar4 = *param_3;
      *(undefined2 *)(uVar4 + 0x20) = *(undefined2 *)(uVar4 + 0x22);
    }
    param_2 = 8;
  }
  else {
    if (uVar4 == 0x77) {
      if (DAT_00532c3f == 0) {
        sVar1 = FUN_004ee56b(sVar1,(int *)param_3);
        uVar10 = *param_3;
        if (sVar1 + 1 < (int)*(short *)(uVar10 + 0x5e)) {
          sVar1 = FUN_0046c225((int *)param_3,*(short *)(uVar10 + 0x62 + sVar1 * 2));
        }
        else {
          sVar1 = *(short *)(uVar10 + 0x3c);
        }
      }
      else {
        puVar11 = param_3;
        sVar1 = FUN_004ee53a((int *)param_3);
        FUN_004ee627((int)sVar1,puVar11,param_4,param_5);
        sVar1 = *(short *)(*param_3 + 0x60 + *(short *)(*param_3 + 0x5e) * 2);
      }
      if (DAT_00532c41 == '\0') {
        sVar2 = sVar1;
      }
      iVar8 = FUN_00436cc6((int)sVar2,(int)sVar1,(int *)param_3);
      goto LAB_004eeb18;
    }
    if (uVar4 == 0x79) {
      iVar8 = FUN_004ee69d('\x01',param_3,param_4,param_5);
      goto LAB_004eeb18;
    }
  }
  if (DAT_00532c3f != 0) {
    return uVar4 & 0xffffff00;
  }
  if ((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
    local_e = CONCAT11(1,(undefined1)local_e);
  }
  else {
    local_e = local_e & 0xff;
  }
  if ((local_e._1_1_ == '\0') && (param_2 != 8)) {
    uVar10 = *param_3;
    if (0x7ffe < ((int)*(short *)(uVar10 + 0x3c) - (int)*(short *)(uVar10 + 0x22)) +
                 (int)*(short *)(uVar10 + 0x20) + 1) {
      return (uint)(uint3)(int3)(char)((ushort)*(short *)(uVar10 + 0x20) >> 8) << 8;
    }
  }
  local_6 = *(short *)*param_3;
  sVar2 = FUN_004ee53a((int *)param_3);
  local_c = (int)sVar2;
  if (param_2 == 9) {
    return CONCAT22(extraout_var,sVar2) & 0xffffff00;
  }
  if (local_e._1_1_ == '\0') {
    if ((0x40 < param_1) && (param_2 != 8)) {
      puVar7 = FUN_00465580(local_1c,0,0,(uint)DAT_00532c3f,0);
      iVar8 = FUN_0046cfd9(param_1,(int)puVar7);
      if (iVar8 == 0) {
        return 0;
      }
    }
LAB_004eea97:
    iVar8 = FUN_00436ca8(param_2,(int *)param_3);
  }
  else {
    uVar10 = *param_3;
    sVar2 = *(short *)(uVar10 + 0x20);
    sVar1 = *(short *)(uVar10 + 0x22);
    iVar8 = CONCAT22((short)(uVar10 >> 0x10),sVar1);
    uVar4 = (uint)sVar2;
    uVar10 = (uint)sVar1;
    if (0x1b < param_2) {
      if (param_2 < 0x1e) {
        if (DAT_00532c41 == '\0') {
          if (sVar2 == sVar1) goto LAB_004eea97;
          if (param_2 == 0x1c) {
            iVar8 = FUN_00436cc6(uVar4,uVar4,(int *)param_3);
          }
          else {
            iVar8 = FUN_00436cc6(uVar10,uVar10,(int *)param_3);
          }
        }
        else {
          if ((param_2 == 0x1c) && (0 < sVar2)) {
            sVar2 = FUN_0046c225((int *)param_3,sVar2);
          }
          else if (param_2 == 0x1d) {
            iVar8 = FUN_0046c2ae((int *)param_3,sVar1);
            sVar1 = (short)iVar8;
          }
          iVar8 = FUN_00436cc6((int)sVar2,(int)sVar1,(int *)param_3);
        }
      }
      else if ((0x1d < param_2) && (param_2 < 0x20)) {
        if ((sVar2 == sVar1) || (DAT_00532c41 != '\0')) {
          if (((param_2 == 0x1f) && (sVar2 != sVar1)) && (DAT_00532c41 != '\0')) {
            FUN_00436cc6(uVar10,uVar10,(int *)param_3);
          }
          iVar8 = FUN_00436ca8(param_2,(int *)param_3);
        }
        else if (param_2 == 0x1e) {
          iVar8 = FUN_00436cc6(uVar4,uVar4,(int *)param_3);
        }
        else {
          iVar8 = FUN_00436cc6(uVar10,uVar10,(int *)param_3);
        }
        if (DAT_00532c41 != '\0') {
          uVar9 = (uint)*(short *)(*param_3 + 0x20);
          uVar6 = (uint)*(short *)(*param_3 + 0x22);
          if ((int)uVar4 < (int)uVar9) {
            uVar9 = uVar4;
          }
          if ((int)uVar6 < (int)uVar10) {
            uVar6 = uVar10;
          }
          iVar8 = FUN_00436cc6(uVar9,uVar6,(int *)param_3);
        }
      }
    }
  }
  if ((param_4 != (int *)0x0) || (param_5 != 0)) {
    if (*(short *)*param_3 != local_6) {
      uVar10 = FUN_004ee5a9(((short *)*param_3)[4] + 2,param_3);
      uVar3 = (ushort)uVar10;
      if (param_4 != (int *)0x0) {
        local_e = FUN_0042ba31(param_4);
      }
      if (((-1 < (short)uVar3) && (local_e != uVar3)) && (param_4 != (int *)0x0)) {
        FUN_0042bd1a(param_4,uVar3);
      }
    }
    sVar2 = FUN_004ee53a((int *)param_3);
    iVar8 = (int)sVar2;
    if ((iVar8 != local_c) && (param_4 != (int *)0x0)) {
      sVar2 = FUN_004ee53a((int *)param_3);
      iVar8 = FUN_0042beea(param_4,sVar2);
    }
  }
LAB_004eeb18:
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}


