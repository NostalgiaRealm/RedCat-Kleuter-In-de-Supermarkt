
/* ==== FUN_004a43d7 @ 004a43d7 ==== 
 * signature: undefined __stdcall FUN_004a43d7(int param_1, int param_2)
 * body: 004a43d7-004a4751
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a43d7(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  undefined1 local_38 [38];
  int local_12;
  ushort local_c;
  short local_a;
  short local_8;
  
  uVar5 = DAT_00532ada;
  cVar7 = '\x01' - (param_2 == 0);
  if (param_1 == 0x5f) {
    if (param_2 == 0) {
      FUN_0040ec39();
      cVar1 = DAT_0052f6c9;
      cVar2 = DAT_0052f76c;
      cVar3 = DAT_00532b1e;
      cVar4 = DAT_0053662c;
    }
    else {
      FUN_0040ec31();
      cVar1 = DAT_0052f6c9;
      cVar2 = DAT_0052f76c;
      cVar3 = DAT_00532b1e;
      cVar4 = DAT_0053662c;
    }
  }
  else if (param_1 == 0x1b) {
    *(short *)(DAT_0052e5d8 + 0x9ea) = (short)param_2;
    cVar1 = DAT_0052f6c9;
    cVar2 = DAT_0052f76c;
    cVar3 = DAT_00532b1e;
    cVar4 = DAT_0053662c;
  }
  else if (param_1 == 0x62) {
    local_c = (short)((param_2 & 0xff00ffU) >> 0x10) * 0x101;
    local_a = ((ushort)((uint)param_2 >> 8) & 0xff) * 0x101;
    local_8 = (short)(param_2 & 0xff00ffU) * 0x101;
    uVar5 = FUN_0042a43f();
    FUN_0042a447(DAT_00532ad6);
    iVar6 = FUN_0042b080(&local_c);
    FUN_0042a447(uVar5);
    *(short *)(DAT_0052e5d8 + 0x9ea) = (short)iVar6;
    cVar1 = DAT_0052f6c9;
    cVar2 = DAT_0052f76c;
    cVar3 = DAT_00532b1e;
    cVar4 = DAT_0053662c;
  }
  else {
    cVar1 = DAT_0052f6c9;
    cVar2 = DAT_0052f76c;
    cVar3 = DAT_00532b1e;
    cVar4 = DAT_0053662c;
    if (param_1 == 4) {
      DAT_00532ada = (undefined1 *)uVar5;
      if (DAT_00532b38 != '\0') {
        DAT_00532ada = local_38;
        local_12 = param_2;
        iVar6 = FUN_00416997(0xffff,0xd508);
        FUN_004b98ff(iVar6);
        cVar1 = DAT_0052f6c9;
        cVar2 = DAT_0052f76c;
        DAT_00532ada = (undefined1 *)uVar5;
        cVar3 = DAT_00532b1e;
        cVar4 = DAT_0053662c;
      }
    }
    else if (param_1 == 6) {
      iVar6 = FUN_004b98ef();
      FUN_004b98ff(iVar6);
      cVar1 = DAT_0052f6c9;
      cVar2 = DAT_0052f76c;
      cVar3 = DAT_00532b1e;
      cVar4 = DAT_0053662c;
    }
    else if (param_1 == 0xb) {
      FUN_004b98ff(_DAT_00532ae2);
      cVar1 = DAT_0052f6c9;
      cVar2 = DAT_0052f76c;
      cVar3 = DAT_00532b1e;
      cVar4 = DAT_0053662c;
    }
    else if (param_1 == 5) {
      if (cVar7 == '\0') {
        FUN_00436229();
        cVar1 = DAT_0052f6c9;
        cVar2 = DAT_0052f76c;
        cVar3 = DAT_00532b1e;
        cVar4 = DAT_0053662c;
      }
      else {
        thunk_FUN_00436202();
        cVar1 = DAT_0052f6c9;
        cVar2 = DAT_0052f76c;
        cVar3 = DAT_00532b1e;
        cVar4 = DAT_0053662c;
      }
    }
    else if (param_1 == 7) {
      *(char *)(DAT_0052f752 + 0x5f32) = cVar7;
      cVar1 = DAT_0052f6c9;
      cVar2 = DAT_0052f76c;
      cVar3 = DAT_00532b1e;
      cVar4 = DAT_0053662c;
    }
    else {
      DAT_00532ada = (undefined1 *)uVar5;
      if (param_1 != 0x1c) {
        if (param_1 == 0xc) {
          FUN_004ec073(cVar7);
          cVar1 = DAT_0052f6c9;
          cVar2 = DAT_0052f76c;
          cVar3 = DAT_00532b1e;
          cVar4 = DAT_0053662c;
        }
        else {
          cVar4 = cVar7;
          if ((param_1 != 0xe) && (cVar2 = cVar7, cVar4 = DAT_0053662c, param_1 != 0x28)) {
            if (param_1 == 0x2a) {
              DAT_00536564 = param_2;
              cVar2 = DAT_0052f76c;
            }
            else if (param_1 == 0x2b) {
              DAT_00536634 = param_2;
              cVar2 = DAT_0052f76c;
            }
            else if (param_1 == 0x2c) {
              DAT_00536630 = param_2;
              cVar2 = DAT_0052f76c;
            }
            else if (param_1 == 0x34) {
              if (param_2 == 1) {
                DAT_0052f72d = 1;
              }
              cVar2 = DAT_0052f76c;
              if (param_2 == 2) {
                DAT_0052f72c = 1;
              }
            }
            else if (param_1 == 0x35) {
              if (param_2 == 1) {
                DAT_0052f72d = 0;
              }
              cVar2 = DAT_0052f76c;
              if (param_2 == 2) {
                DAT_0052f72c = 0;
              }
            }
            else if (param_1 == 0x3a) {
              FUN_004290ae();
              FUN_0046684d(0x532b38,param_2);
              cVar1 = DAT_0052f6c9;
              cVar2 = DAT_0052f76c;
              cVar3 = DAT_00532b1e;
              cVar4 = DAT_0053662c;
            }
            else if (param_1 == 0x3b) {
              DAT_00532b18 = param_2;
              DAT_00532b14 = param_2;
              cVar2 = DAT_0052f76c;
            }
            else {
              cVar1 = cVar7;
              cVar2 = DAT_0052f76c;
              if (param_1 != 0x43) {
                if (param_1 == 0x45) {
                  cVar1 = DAT_0052f6c9;
                  if (DAT_00535e00 != (uint *)0x0) {
                    FUN_0045f2dd(DAT_00535e00);
                    cVar1 = DAT_0052f6c9;
                    cVar2 = DAT_0052f76c;
                    cVar3 = DAT_00532b1e;
                    cVar4 = DAT_0053662c;
                  }
                }
                else if (param_1 == 0x46) {
                  DAT_00537344 = param_2 == 0;
                  cVar1 = DAT_0052f6c9;
                  if ((bool)DAT_00537344) {
                    FUN_004fb4b2();
                    cVar1 = DAT_0052f6c9;
                    cVar2 = DAT_0052f76c;
                    cVar3 = DAT_00532b1e;
                    cVar4 = DAT_0053662c;
                  }
                }
                else if (param_1 == 0x47) {
                  if (param_2 == 0) {
                    *(byte *)(DAT_0052f752 + 0x546a) = *(byte *)(DAT_0052f752 + 0x546a) | 0x20;
                    cVar1 = DAT_0052f6c9;
                    cVar2 = DAT_0052f76c;
                    cVar3 = DAT_00532b1e;
                    cVar4 = DAT_0053662c;
                  }
                  else {
                    *(byte *)(DAT_0052f752 + 0x546a) = *(byte *)(DAT_0052f752 + 0x546a) & 0xdf;
                    cVar1 = DAT_0052f6c9;
                    cVar2 = DAT_0052f76c;
                    cVar3 = DAT_00532b1e;
                    cVar4 = DAT_0053662c;
                  }
                }
                else if (param_1 == 0x4a) {
                  FUN_004f5942('\x01' - (param_2 == 0));
                  cVar1 = DAT_0052f6c9;
                  cVar2 = DAT_0052f76c;
                  cVar3 = DAT_00532b1e;
                  cVar4 = DAT_0053662c;
                }
                else if (param_1 == 0x4e) {
                  FUN_004a573f(param_2);
                  cVar1 = DAT_0052f6c9;
                  cVar2 = DAT_0052f76c;
                  cVar3 = DAT_00532b1e;
                  cVar4 = DAT_0053662c;
                }
                else if (param_1 == 0x4f) {
                  FUN_004a574b(param_2);
                  cVar1 = DAT_0052f6c9;
                  cVar2 = DAT_0052f76c;
                  cVar3 = DAT_00532b1e;
                  cVar4 = DAT_0053662c;
                }
                else if (param_1 == 0x50) {
                  FUN_004f5936('\x01' - (param_2 == 0));
                  cVar1 = DAT_0052f6c9;
                  cVar2 = DAT_0052f76c;
                  cVar3 = DAT_00532b1e;
                  cVar4 = DAT_0053662c;
                }
                else {
                  cVar1 = DAT_0052f6c9;
                  cVar3 = cVar7;
                  if (param_1 != 0x51) {
                    if (param_1 == 0x52) {
                      FUN_004f5900('\x01' - (param_2 == 0));
                      cVar1 = DAT_0052f6c9;
                      cVar2 = DAT_0052f76c;
                      cVar3 = DAT_00532b1e;
                      cVar4 = DAT_0053662c;
                    }
                    else if (param_1 == 0x53) {
                      FUN_004f5918(param_2 == 0);
                      cVar1 = DAT_0052f6c9;
                      cVar2 = DAT_0052f76c;
                      cVar3 = DAT_00532b1e;
                      cVar4 = DAT_0053662c;
                    }
                    else if (param_1 == 0x54) {
                      FUN_004f5924('\x01' - (param_2 == 0));
                      cVar1 = DAT_0052f6c9;
                      cVar2 = DAT_0052f76c;
                      cVar3 = DAT_00532b1e;
                      cVar4 = DAT_0053662c;
                      if (param_2 != 0) {
                        FUN_004a5b1e();
                        cVar1 = DAT_0052f6c9;
                        cVar2 = DAT_0052f76c;
                        cVar3 = DAT_00532b1e;
                        cVar4 = DAT_0053662c;
                      }
                    }
                    else if (param_1 == 0x56) {
                      FUN_004a5b0d('\x01' - (param_2 == 0));
                      cVar1 = DAT_0052f6c9;
                      cVar2 = DAT_0052f76c;
                      cVar3 = DAT_00532b1e;
                      cVar4 = DAT_0053662c;
                    }
                    else {
                      cVar3 = DAT_00532b1e;
                      if (param_1 == 0x3c) {
                        DAT_00533699 = cVar7;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  DAT_0053662c = cVar4;
  DAT_00532b1e = cVar3;
  DAT_0052f76c = cVar2;
  DAT_0052f6c9 = cVar1;
  return;
}


