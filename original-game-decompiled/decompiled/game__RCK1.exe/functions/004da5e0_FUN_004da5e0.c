
/* ==== FUN_004da5e0 @ 004da5e0 ==== 
 * signature: undefined __stdcall FUN_004da5e0(undefined4 param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004da5e0-004daaf5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004da5e0(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EBP;
  int iVar6;
  byte local_11c;
  undefined1 local_11b [255];
  undefined4 local_1c;
  undefined4 local_18;
  tagSIZE local_14;
  undefined2 local_c;
  ushort local_a;
  short sStack_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  bVar2 = false;
  if (((*(undefined4 **)(DAT_00537970 + 0x68) != (undefined4 *)0x0) &&
      (pcVar1 = (code *)**(undefined4 **)(DAT_00537970 + 0x68), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004daaf6)) {
    (*pcVar1)((int)(short)param_1,param_2,param_3,param_4);
    return;
  }
  if ((*(int *)(DAT_00537970 + 0x5c) != 0) && (iVar4 = FUN_004d65ef(), iVar4 != 0)) {
    sVar3 = *(short *)(DAT_00537970 + 0x44);
    if (DAT_005383e6 != sVar3) {
      sStack_8 = sVar3;
      FUN_004650da(sVar3,&local_11c);
      sVar3 = FUN_004bc1b9(3,sStack_8,&local_11c);
      if (sVar3 == 1) {
        uStack_6 = (ushort)local_11c;
        local_a = uStack_6 + 3;
        FUN_004d625e(0x2c,local_a);
        local_a = local_a - 2;
        FUN_004d63bb(2,&local_a);
        FUN_004d63bb(2,&sStack_8);
        FUN_004d6370(1,&uStack_6);
        FUN_004d6370(uStack_6,local_11b);
        FUN_004d62ef();
      }
      FUN_004d625e(3,2);
      FUN_004d63bb(2,(void *)(DAT_00537970 + 0x44));
      FUN_004d62ef();
      DAT_005383e6 = *(short *)(DAT_00537970 + 0x44);
    }
    if (*(char *)(DAT_00537970 + 0x46) != DAT_005383e8) {
      FUN_004d625e(4,2);
      FUN_004d6370(1,(void *)(DAT_00537970 + 0x46));
      local_c = 0;
      FUN_004d6370(1,&local_c);
      FUN_004d62ef();
      DAT_005383e8 = *(char *)(DAT_00537970 + 0x46);
    }
    if (*(short *)(DAT_00537970 + 0x48) != DAT_005383ea) {
      FUN_004d625e(5,2);
      FUN_004d63bb(2,(void *)(DAT_00537970 + 0x48));
      FUN_004d62ef();
      DAT_005383ea = *(short *)(DAT_00537970 + 0x48);
    }
    if (*(short *)(DAT_00537970 + 0x4a) != DAT_005383ec) {
      FUN_004d625e(0xd,2);
      FUN_004d63bb(2,(void *)(DAT_00537970 + 0x4a));
      FUN_004d62ef();
      DAT_005383ec = *(short *)(DAT_00537970 + 0x4a);
    }
    if (*(int *)(DAT_00537970 + 0x4c) != DAT_005383ee) {
      FUN_004d625e(6,4);
      FUN_004d6412();
      FUN_004d62ef();
      DAT_005383ee = *(int *)(DAT_00537970 + 0x4c);
    }
    iVar4 = _memcmp(&DAT_005383f2,&param_3,4);
    if ((iVar4 != 0) || (iVar4 = _memcmp(&DAT_005383f6,&param_4,4), iVar4 != 0)) {
      FUN_004d625e(0x10,8);
      FUN_004d63bb(4,&param_3);
      FUN_004d63bb(4,&param_4);
      FUN_004d62ef();
      DAT_005383f2 = param_3;
      _DAT_005383f6 = param_4;
    }
    FUN_004d625e(0x28,(short)param_1 + 5);
    FUN_004d63bb(4,(void *)(DAT_00537970 + 0x30));
    FUN_004d6370(1,&param_1);
    FUN_004d6370((ushort)param_1,param_2);
    FUN_004d62ef();
    _DAT_005383fa = *(undefined4 *)(DAT_00537970 + 0x30);
  }
  if ((((*(short *)(DAT_00537970 + 0x42) < 0) || (*(int *)(DAT_0052bef4 + 0x126) == 0)) ||
      (*(int *)(DAT_0052bef4 + 0x102) != 0)) || (iVar4 = 1, *(int *)(DAT_0052bef4 + 0x106) != 0)) {
    iVar4 = 0;
  }
  if ((iVar4 != 0) || (*(int *)(DAT_00537970 + 0x5c) != 0)) {
    FUN_004da0d9(iVar4);
    uVar5 = FUN_004d9861((ushort)param_1,param_2,&local_14);
    param_1 = CONCAT22(param_1._2_2_,(short)uVar5);
    if ((short)uVar5 == 0) {
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      FUN_004e0172((undefined2 *)&local_1c,*(short *)(DAT_0052bef4 + 0x38) + -1,
                   (*(short *)(DAT_0052bef4 + 0x36) - *(short *)(DAT_0052bef4 + 0x13c)) + -1,
                   (short)local_14.cx + *(short *)(DAT_0052bef4 + 0x38) + 9,
                   (short)*(undefined4 *)(DAT_0052bef4 + 0x140) + *(short *)(DAT_0052bef4 + 0x36) +
                   1);
      FUN_004c9a22(local_1c,local_18,(short)*(undefined4 *)(DAT_0052bef4 + 0x138));
    }
    if (DAT_00536978 == 0) {
      if (DAT_0052b870 != 0) {
        FUN_004da0d9(iVar4);
      }
      if ((DAT_0052bef8 == DAT_0052b498) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      if (((DAT_0052bef8 == DAT_0052b498) && (DAT_0052b408 == 0)) &&
         ((*(byte *)(DAT_0052bef4 + 0x16b) & 8) != 0)) {
        iVar4 = FUN_004da018(iVar6);
      }
      if (iVar4 != 0) {
        if (iVar6 != 0) {
          if ((*(byte *)(DAT_0052bef4 + 0x16b) & 8) == 0) {
            iVar6 = 0;
          }
          else {
            FUN_004d9e9e(1);
          }
        }
        if (((DAT_0052b870 == 0) && (*(short *)(DAT_00537970 + 0x48) != 1)) &&
           (*(short *)(DAT_00537970 + 0x48) != 9)) {
          FUN_004d9f29((short)local_14.cx);
          bVar2 = true;
        }
        FUN_004da27a((short)param_1,(short *)&local_1c);
        if (bVar2) {
          FUN_004d9ff9();
        }
        if (iVar6 != 0) {
          FUN_004d9e9e(0);
        }
      }
    }
    else if (iVar4 != 0) {
      FUN_004da06a(local_14.cx);
    }
    if (DAT_0052b870 != 0) {
      FUN_004c98ba(CONCAT22((short)((uint)DAT_00537970 >> 0x10),*(undefined2 *)(DAT_00537970 + 0x48)
                           ));
    }
    local_14.cy = 0;
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dba8c(&local_14.cx,&local_14.cy,1);
    }
    *(short *)(DAT_0052bef4 + 0x38) = *(short *)(DAT_0052bef4 + 0x38) + (short)local_14.cx;
    *(short *)(DAT_0052bef4 + 0x36) = *(short *)(DAT_0052bef4 + 0x36) + (short)local_14.cy;
    *(undefined4 *)(DAT_00537970 + 0x30) = *(undefined4 *)(DAT_0052bef4 + 0x36);
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dc16b((short *)(DAT_00537970 + 0x32),(short *)(DAT_00537970 + 0x30));
    }
  }
  return;
}


