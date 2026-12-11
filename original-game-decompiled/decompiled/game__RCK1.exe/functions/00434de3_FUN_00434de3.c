
/* ==== FUN_00434de3 @ 00434de3 ==== 
 * signature: undefined __stdcall FUN_00434de3(char param_1)
 * body: 00434de3-00435288
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00434de3(char param_1)

{
  char *pcVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  short sVar10;
  undefined4 local_28;
  uint local_20;
  uint local_18;
  short local_14;
  int iStack_11;
  undefined1 uStack_d;
  undefined4 local_a;
  char local_6;
  
  local_6 = '\0';
  bVar4 = FUN_004290b1(&DAT_00532b6e);
  if (bVar4) {
    return;
  }
  uVar6 = FUN_00459283();
  DAT_0052e5b8 = FUN_00429092();
  iVar9 = DAT_0052f752;
  _DAT_0052e5bc = DAT_0052e5b8;
  if (((DAT_0052e5dc == '\0') && (*(char *)(DAT_0052f752 + 0x5f31) == '\0')) &&
     (cVar5 = FUN_00429080(), cVar5 == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((DAT_0052e5d8[0x9e5] == '\0') && (DAT_0052f6d8 == '\0')) {
    if ((bVar4) && ((DAT_0052f70b != '\0' || (DAT_0052e5d8 != &DAT_0052f76e)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    FUN_00434835(iVar9,bVar2);
    if (bVar2) {
      DAT_0052e5d8[0x9e5] = 1;
      FUN_004f62f5(6,'\x01');
      DAT_0052e5d8[0x9e5] = 0;
    }
  }
  pcVar1 = (char *)(iVar9 + 0xfc6);
  if ((((*pcVar1 == -10) || (*pcVar1 == '\0')) || (!bVar4)) ||
     ((*(byte *)(iVar9 + 0x546a) & 2) != 0)) {
    local_a = (uint)(uint3)local_a;
  }
  else {
    local_a = CONCAT13(1,(uint3)local_a);
  }
  if ((*(byte *)(DAT_0052f752 + 0x2ef8) & 4) == 0) {
    local_20 = *(uint *)(iVar9 + 0xfd8);
  }
  else {
    local_20 = *(uint *)(DAT_0052f752 + 0x551e);
  }
  if (((bVar4) && ((*(byte *)(iVar9 + 0x546a) & 4) == 0)) &&
     (uVar7 = FUN_004fa1f6(local_20), (char)uVar7 != '\0')) {
    local_6 = '\x01';
  }
  sVar10 = 0;
  FUN_00434778();
  bVar3 = (byte)local_a;
  local_a._0_2_ = (ushort)(byte)local_a;
  if (DAT_00532b38 != '\0') {
    local_28 = FUN_0042a43f();
    FUN_0042a447(DAT_00532a84);
    local_18 = FUN_00417a00((int *)(DAT_0052f752 + 12000));
    local_14 = (short)local_18;
    iStack_11 = 0;
    uStack_d = 0;
    sVar10 = 0;
    if ((*(byte *)(DAT_0052f752 + 0x546a) & 0x20) == 0) {
      if (bVar4) {
        piVar8 = FUN_004b96f7(local_18,0);
        iStack_11 = (int)piVar8 << 8;
        uStack_d = (undefined1)((uint)piVar8 >> 0x18);
        uVar7 = FUN_0043663a();
        if ((short)uVar7 == 1) {
          iStack_11 = 0;
          uStack_d = 0;
        }
        uVar7 = FUN_004a3504(0x532ada,(int *)CONCAT13(uStack_d,iStack_11._1_3_),
                             (int *)(DAT_0052f752 + 12000),local_6);
        sVar10 = (short)uVar7;
      }
      else if ((DAT_00532ae2 != local_14) || (DAT_00532ae4 != (short)(local_18 >> 0x10))) {
        sVar10 = 1;
      }
    }
    if ((sVar10 == 5) || (sVar10 == 0xb)) {
      local_a._0_2_ = CONCAT11(1,bVar3);
    }
    *(byte *)(DAT_0052f752 + 0x2ee5) = *(byte *)(DAT_0052f752 + 0x2ee5) & 0x3b;
  }
  cVar5 = '\x01' - (sVar10 == 0);
  if (local_6 != '\0') {
    local_6 = FUN_00434ad6(local_20,cVar5,(char *)((int)&DAT_00532a8a + 3),
                           (int *)CONCAT13(uStack_d,iStack_11._1_3_),local_18,sVar10,iVar9);
  }
  if ((cVar5 != '\0') && ((local_6 == '\0' || (local_a._1_1_ != '\0')))) {
    local_a = CONCAT22(local_a._2_2_,DAT_00532aea);
    if (bVar4) {
      if (0 < sVar10) {
        if (2 < sVar10) {
          if ((sVar10 == 4) || (sVar10 == 9)) {
            FUN_004346d9(&DAT_00532ada,local_18);
            FUN_004a3ad2(0x532ada);
            DAT_0052e5b8 = DAT_0052e5b8 + 1;
            FUN_00434659(DAT_0052e5b8);
            goto LAB_004350cb;
          }
          if ((sVar10 < 0xb) || (0xc < sVar10)) goto LAB_004350cb;
        }
        FUN_00434711(0x532ada,local_18);
        if (sVar10 == 0xb) {
          sVar10 = 5;
          FUN_004a33fd(0x532ada,(int *)CONCAT13(uStack_d,iStack_11._1_3_));
        }
        else if (sVar10 == 0xc) {
          sVar10 = 7;
          FUN_004a33fd(0x532ada,(int *)CONCAT13(uStack_d,iStack_11._1_3_));
        }
      }
    }
    else if (sVar10 == 1) {
      FUN_004b98ff(local_18);
    }
  }
LAB_004350cb:
  if (local_6 == '\0') {
    if (((DAT_00532a8a._3_1_ != '\0') && (bVar4)) && (CONCAT13(uStack_d,iStack_11._1_3_) != 0)) {
      piVar8 = (int *)FUN_0042a43f();
      if (-1 < DAT_0052f724) {
        FUN_00467db6();
      }
      FUN_004a2f6a((int *)CONCAT13(uStack_d,iStack_11._1_3_),(int *)0x0);
      if (-1 < DAT_0052f724) {
        FUN_00467db6();
      }
      *(undefined4 *)**(undefined4 **)(*piVar8 + 6) =
           *(undefined4 *)**(undefined4 **)(**(int **)(*piVar8 + 0x16) + 0x2a);
      DAT_0052f71a = CONCAT13(uStack_d,iStack_11._1_3_);
      FUN_004c11da();
    }
    FUN_00433ae5('\x01',0,param_1);
    FUN_0049cdf5(*(short *)(iVar9 + 0x5f1a),0);
    FUN_00434659(DAT_0052e5b8);
  }
  DAT_00532a8a._3_1_ = 0;
  DAT_0052f71a = 0;
  if (bVar4) {
    if (sVar10 == 5) {
      FUN_0043466b(0x532ada,(short)*(char *)(DAT_0052f752 + 0x2ee4));
    }
    else if (sVar10 == 7) {
      FUN_004a3d0f(0x532ada);
      DAT_0052e5b8 = DAT_0052e5b8 + 1;
      FUN_00434659(DAT_0052e5b8);
    }
  }
  if (local_a._3_1_ != '\0') {
    cVar5 = FUN_00429080();
    if (((cVar5 == '\0') || (cVar5 = *pcVar1, cVar5 < -2)) || (cVar5 == '\0')) {
      if ((sVar10 != 2) || (*pcVar1 != -9)) {
        FUN_004bec29(DAT_0052f752,(short)*pcVar1,*(short *)(iVar9 + 0xfc4),uVar6);
      }
    }
    else {
      FUN_0043442e((short)cVar5);
    }
  }
  if (sVar10 == 2) {
    if (local_a._3_1_ == '\0') {
      iVar9 = (int)*(char *)(DAT_0052f752 + 0x2eed);
      if (iVar9 < 1) {
        iVar9 = 0x1e;
      }
      FUN_00434533(iVar9,0,0);
    }
    FUN_004a3ab0(0x532ada,(int *)CONCAT13(uStack_d,iStack_11._1_3_),(short)local_a);
    FUN_00434711(0x532ada,local_18);
  }
  if (DAT_00532b38 != '\0') {
    FUN_0042a447(local_28);
    DAT_00532aed = 0;
  }
  *(byte *)(DAT_0052f752 + 0x5f21) = *(byte *)(DAT_0052f752 + 0x5f21) & 0xfe;
  return;
}


