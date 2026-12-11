
/* ==== FUN_004de4fd @ 004de4fd ==== 
 * signature: undefined __stdcall FUN_004de4fd(short param_1, short param_2, short param_3, short param_4)
 * body: 004de4fd-004dea91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004de4fd(short param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int bottom;
  DWORD rop;
  short *psVar7;
  int left;
  int top;
  undefined4 unaff_EBP;
  uint uVar8;
  short sVar9;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 uStack_14;
  short local_12;
  short sStack_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_12 = *(short *)(DAT_00537970 + 0x32);
  local_6 = *(short *)(DAT_00537970 + 0x30);
  if ((((*(int *)(DAT_00537970 + 0x5c) != 0) && (*(int *)(DAT_00537970 + 100) == 0)) &&
      (*(int *)(DAT_00537970 + 0x60) == 0)) && (iVar6 = FUN_004d65ef(), iVar6 != 0)) {
    FUN_004d67b2(0);
    uVar8 = 0x20;
    local_a = local_12 - param_1;
    local_8 = local_6 - param_2;
    if ((param_2 == DAT_005383cc) && (param_1 == DAT_005383ce)) {
      uVar8 = 0x21;
    }
    if (((-0x81 < local_a) && (local_a < 0x80)) && ((-0x81 < local_8 && (local_8 < 0x80)))) {
      uVar8 = (uint)(ushort)((short)uVar8 + 2);
    }
    FUN_004d625e(uVar8,8);
    if ((uVar8 & 1) == 0) {
      FUN_004d63bb(2,&param_2);
      FUN_004d63bb(2,&param_1);
    }
    if ((uVar8 & 2) == 0) {
      FUN_004d63bb(2,&local_6);
      FUN_004d63bb(2,&local_12);
    }
    else {
      FUN_004d6370(1,&local_a);
      FUN_004d6370(1,&local_8);
    }
    FUN_004d62ef();
  }
  sVar1 = param_4;
  sVar9 = param_3;
  if (((((*(short *)(DAT_00537970 + 0x34) != 0) && (*(short *)(DAT_00537970 + 0x36) != 0)) &&
       (-1 < *(short *)(DAT_00537970 + 0x42))) &&
      ((*(int *)(DAT_0052bef4 + 0x126) != 0 && (*(int *)(DAT_0052bef4 + 0x102) == 0)))) &&
     (*(int *)(DAT_0052bef4 + 0x106) == 0)) {
    local_12 = *(short *)(DAT_0052bef4 + 0x38);
    local_e = *(short *)(DAT_0052bef4 + 0x36);
    sVar5 = local_12;
    sVar2 = param_3;
    if (param_3 < local_12) {
      sVar5 = param_3;
      sVar2 = local_12;
    }
    sVar3 = local_e;
    sVar4 = param_4;
    if (param_4 < local_e) {
      sVar3 = param_4;
      sVar4 = local_e;
    }
    local_18 = CONCAT22(sVar2,sVar4);
    local_1c = CONCAT22(sVar5,sVar3);
    local_c = local_12;
    local_6 = local_e;
    FUN_004de4dd((short *)&local_1c,-*(short *)(DAT_0052bef4 + 0x3c),
                 -*(short *)(DAT_0052bef4 + 0x3a));
    iVar6 = FUN_004ca169('\x01');
    FUN_004c9f73(local_1c,local_18,1,iVar6);
    sVar5 = 0xd;
    local_12 = local_c;
    local_6 = local_e;
    if (DAT_0052b870 == 0) {
      sVar5 = *(short *)(DAT_0052bef4 + 0x3e);
    }
    psVar7 = (short *)(DAT_0052bef4 + 0x40);
    if (*psVar7 != sVar5) {
      if (DAT_0052b870 == 0) {
        *psVar7 = *(short *)(DAT_0052bef4 + 0x3e);
      }
      else {
        *psVar7 = 0xd;
      }
      SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
    }
    if ((((*(short *)(DAT_0052bef4 + 0x3a) < 2) && (*(short *)(DAT_0052bef4 + 0x3c) < 2)) &&
        (iVar6 = FUN_004c6805(), iVar6 == 0)) || (*(char *)(DAT_0052bef4 + 0x12f) != '\0')) {
      if (((DAT_0052beec == 0) || (DAT_0052b498 != DAT_0052bef8)) ||
         ((sVar9 != local_12 && (sVar1 != local_6)))) {
        sVar5 = *(short *)(DAT_0052bef4 + 0x3e);
        iVar6 = DAT_0052bdc4;
        if (((DAT_0052bdc4 == 0) && (*(int *)(DAT_0052bef4 + 0x116) == 0)) &&
           ((DAT_0052bdcc != 0 ||
            ((DAT_0052bdc8 != 0 &&
             (((*(short *)(DAT_0052bef4 + 0x42) == 1 || (sVar5 == 9)) ||
              (*(int *)(DAT_0052bef4 + 0x11e) == 0xffffff)))))))) {
          iVar6 = 1;
        }
        if (((((iVar6 == 0) || (DAT_0052b870 != 0)) ||
             ((DAT_0052bee8 == 0 || ((sVar9 != local_12 && (sVar1 != local_6)))))) ||
            ((sVar5 != 0xd && ((sVar5 != 10 && (sVar5 != 9)))))) || (DAT_0052b498 == DAT_0052bef8))
        {
          if (*(short *)(DAT_0052bef4 + 0x46) != *(short *)(DAT_0052bef4 + 0x42)) {
            *(short *)(DAT_0052bef4 + 0x46) = *(short *)(DAT_0052bef4 + 0x42);
            SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
          }
          if (*(short *)(DAT_0052bef4 + 0x48) != 0) {
            FUN_004db6dc();
          }
          if (DAT_0052b870 != 0) {
            MoveToEx(DAT_0052bef8,(int)sVar9,(int)sVar1,(LPPOINT)0x0);
          }
          LineTo(DAT_0052bef8,(int)local_12,(int)local_6);
          LineTo(DAT_0052bef8,local_12 + 1,(int)local_6);
        }
        else {
          if (local_12 < sVar9) {
            sStack_10 = sVar9 - local_12;
          }
          else {
            sStack_10 = local_12 - sVar9;
            local_12 = sVar9;
          }
          sStack_10 = sStack_10 + 1;
          if (local_6 < sVar1) {
            sVar9 = sVar1 - local_6;
          }
          else {
            sVar9 = local_6 - sVar1;
            local_6 = sVar1;
          }
          FUN_004c73bf(0,1);
          if (sVar5 == 10) {
            rop = 0xa50065;
          }
          else if (sVar5 == 0xd) {
            rop = 0xf00021;
          }
          else {
            rop = 0xa000c9;
            if (sVar5 != 9) {
              rop = CONCAT22(local_12,uStack_14);
            }
          }
          PatBlt(DAT_0052bef8,(int)local_12,(int)local_6,(int)sStack_10,(int)(short)(sVar9 + 1),rop)
          ;
        }
      }
      else {
        if (*(short *)(DAT_0052bef4 + 0x46) != *(short *)(DAT_0052bef4 + 0x42)) {
          *(short *)(DAT_0052bef4 + 0x46) = *(short *)(DAT_0052bef4 + 0x42);
          SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
        }
        if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
          FUN_004db6c1();
        }
        FUN_004c73bf(0,1);
        if (sVar9 == local_12) {
          left = (int)local_12;
          iVar6 = *(short *)(DAT_0052bef4 + 0x3c) + left;
          if (sVar1 < local_6) {
            top = (int)sVar1;
            bottom = (int)local_6;
          }
          else {
            top = (int)local_6;
            bottom = (int)sVar1;
          }
        }
        else {
          sVar1 = local_12;
          if (sVar9 < local_12) {
            sVar1 = sVar9;
            sVar9 = local_12;
          }
          iVar6 = (int)sVar9;
          left = (int)sVar1;
          top = (int)local_6;
          bottom = *(short *)(DAT_0052bef4 + 0x3a) + top;
        }
        Rectangle(DAT_0052bef8,left,top,iVar6,bottom);
      }
    }
    else {
      FUN_004d08f9(sVar9,sVar1,local_12,local_6);
    }
    if (DAT_0052b870 != 0) {
      FUN_004c9cf8(CONCAT22((short)((uint)DAT_00537970 >> 0x10),*(undefined2 *)(DAT_00537970 + 0x38)
                           ),0);
    }
    MoveToEx(DAT_0052bef8,(int)local_c,(int)local_e,(LPPOINT)0x0);
  }
  if (*(int *)(DAT_00537970 + 100) == 0) {
    _DAT_005383cc = *(undefined4 *)(DAT_00537970 + 0x30);
  }
  return;
}


