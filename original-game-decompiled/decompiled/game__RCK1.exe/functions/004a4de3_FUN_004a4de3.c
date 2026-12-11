
/* ==== FUN_004a4de3 @ 004a4de3 ==== 
 * signature: uint __stdcall FUN_004a4de3(int param_1, uint * param_2)
 * body: 004a4de3-004a4fdb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004a4de3(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  char cVar7;
  uint uVar8;
  
  iVar2 = DAT_0052f752;
  uVar8 = 0;
  if (param_1 == 0x49) {
    if (DAT_0052f70b == '\0') {
      FUN_004a5b1e();
    }
    else {
      bVar3 = FUN_004a5e1c(param_2);
      uVar8 = (uint)bVar3;
      if (*(char *)(DAT_0052e5d8 + 0x9db) != '\0') {
        uVar8 = 1;
        FUN_004a6351();
        DAT_0052aa64 = 1;
      }
    }
  }
  else if (param_1 == 0x16) {
    if (param_2 == (uint *)0x0) {
      if (DAT_00532c3c == '\0') {
        bVar4 = FUN_004a5b1e();
        uVar8 = (uint)bVar4;
      }
    }
    else if (((param_2 == (uint *)0x4) || (param_2 == (uint *)0x2)) || (param_2 == (uint *)0x1)) {
      FUN_004a4b80((int)param_2);
      uVar8 = FUN_0043bbf5(DAT_0052f752);
      uVar8 = uVar8 & 0xff;
    }
  }
  else if (param_1 == 0x1d) {
    FUN_00435289(0,'\x01');
    if (((uint)param_2 & 0x10000) != 0) {
      FUN_0043a185(DAT_0052f752);
    }
  }
  else if (param_1 == 0x15) {
    FUN_004a41b3(param_2);
  }
  else if (param_1 == 0x17) {
    if ((int)param_2 < 1) {
      *(undefined1 *)(DAT_0052f752 + 0xfc6) = param_2._0_1_;
    }
    else {
      *(short *)(DAT_0052f752 + 0x5f1e) = (short)param_2;
    }
  }
  else if (param_1 == 0x18) {
    FUN_004a4c92(DAT_0052f752,(int)param_2);
  }
  else if (param_1 == 0x12) {
    cVar5 = '\0';
    cVar7 = '\0';
    bVar4 = ((uint)param_2 & 0x20000) == 0;
    if ((((uint)param_2 & 0x10000) != 0) && (cVar7 = '\x01', bVar4)) {
      bVar4 = false;
      cVar5 = '\x01';
    }
    FUN_0043bf67((short)param_2,cVar5,cVar7);
    if ((bVar4) && (((uint)param_2 & 0x40000) == 0)) {
      iVar1 = iVar2 + 0xfa8;
      FUN_0043c527(iVar1,4);
      FUN_0043c527(iVar1,3);
      FUN_00435289(0,'\x01');
    }
    *(undefined1 *)(iVar2 + 0x5f33) = 0;
  }
  else if (param_1 != 0x2d) {
    if (param_1 == 0x2f) {
      if (DAT_0052f70b != '\0') {
        FUN_004f5874(param_2,'\0',0xffffffff);
      }
    }
    else if (param_1 == 0x30) {
      _DAT_00536610 = param_2;
    }
    else if (param_1 == 0x48) {
      uVar8 = FUN_004a4cec(param_2);
      uVar8 = (uint)(short)uVar8;
    }
    else if (param_1 == 0x4b) {
      sVar6 = FUN_004f594e(param_2);
      uVar8 = (uint)sVar6;
    }
    else if (param_1 == 0x4d) {
      FUN_004f599a((byte *)param_2);
    }
    else {
      FUN_004a43d7(param_1,(int)param_2);
    }
  }
  return uVar8;
}


