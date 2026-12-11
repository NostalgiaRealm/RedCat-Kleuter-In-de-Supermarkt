
/* ==== FUN_00418b7b @ 00418b7b ==== 
 * signature: int __stdcall FUN_00418b7b(uint param_1, int * param_2)
 * body: 00418b7b-00419152
 */

int FUN_00418b7b(uint param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  byte local_134 [264];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c [2];
  int local_14;
  undefined4 local_10;
  uint *local_c;
  int local_8;
  
  piVar6 = param_2;
  iVar7 = 0;
  piVar10 = (int *)param_2[1];
  iVar3 = *param_2;
  if (iVar3 < 0x4b) {
    if (iVar3 == 0x4a) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,0x4a);
        return iVar3;
      }
      FUN_00492fc9(&param_1,&local_2c);
      iVar3 = FUN_00456af2(local_20 - local_28,piVar10);
      return iVar3;
    }
    if (iVar3 == 0x46) {
LAB_00418c7e:
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,iVar3);
        return iVar3;
      }
      piVar8 = piVar10;
      iVar3 = FUN_00492adf(&param_1);
      iVar3 = FUN_00456b08(iVar3,piVar8);
      if (piVar10[1] != 0x29) {
        return iVar3;
      }
      if (*piVar6 != 0x197) {
        return iVar3;
      }
      piVar10[1] = 0x71;
      return iVar3;
    }
LAB_00418c6c:
    iVar3 = FUN_004566f7(0x800407d5,iVar3);
    return iVar3;
  }
  if (iVar3 < 0x73) {
    if (iVar3 == 0x72) {
      if (param_2[2] == 0) {
        cVar1 = FUN_004939cc((short *)&param_1);
        iVar3 = FUN_00456af2((int)cVar1,piVar10);
        return iVar3;
      }
      iVar3 = FUN_00456896(piVar10,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_0049397e((short *)&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    if (iVar3 == 0x4b) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,0x4b);
        return iVar3;
      }
      FUN_00492fc9(&param_1,&local_2c);
      iVar3 = FUN_00456af2(local_24 - local_2c,piVar10);
      return iVar3;
    }
    goto LAB_00418c6c;
  }
  if (iVar3 < 0xd9) {
    if (iVar3 == 0xd8) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,0xd8);
        return iVar3;
      }
      uVar4 = FUN_004938d8(param_1);
      goto LAB_00419143;
    }
    if (iVar3 == 0xa5) {
      if (param_2[2] == 0) {
        bVar2 = FUN_00493945(&param_1,local_134);
        if (!bVar2) {
          local_134[1] = 0;
          local_134[0] = 0;
        }
        iVar3 = FUN_0044bbb7(local_134,piVar10);
        return iVar3;
      }
      iVar3 = FUN_0044bb8a(piVar10,(char *)local_134);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004938f4(&param_1,local_134);
      return 0;
    }
    goto LAB_00418c6c;
  }
  if (0x16d < iVar3) {
    if (iVar3 < 399) {
      if (iVar3 == 0x18e) {
        if (param_2[2] == 0) {
          local_c = FUN_00492bba(&param_1);
          if (local_c != (uint *)0x0) {
            iVar3 = FUN_00456b50((int)local_c,piVar10);
            return iVar3;
          }
          FUN_0044bbb7(&DAT_005280d4,piVar10);
          return 0;
        }
        iVar3 = FUN_00456909(piVar10,(int *)&local_c);
        if (iVar3 != 0) {
          return iVar3;
        }
        FUN_00492c18(&param_1,local_c);
        return 0;
      }
      if (iVar3 == 0x187) {
        if (param_2[2] == 0) {
          FUN_00492fc9(&param_1,local_1c);
          FUN_00456bd0(local_1c,piVar10);
          return 0;
        }
        iVar3 = FUN_00456a2f(piVar10,local_1c);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar5 = FUN_0049309b(&param_1,(short *)local_1c);
        if ((char)uVar5 != '\0') {
          return 0;
        }
        iVar3 = FUN_004566f7(0x800407d6,*piVar6);
        return iVar3;
      }
    }
    else {
      if (0x195 < iVar3) {
        if (iVar3 == 0x196) {
          if (param_2[2] == 0) {
            uVar5 = FUN_00492d70(&param_1);
            iVar3 = FUN_00456af2((uint)((char)uVar5 == '\0'),piVar10);
            return iVar3;
          }
          iVar3 = FUN_00456896(piVar10,&local_8);
          if (iVar3 != 0) {
            return iVar3;
          }
          FUN_00492da7(&param_1,local_8 == 0);
          return 0;
        }
        if (iVar3 == 0x197) goto LAB_00418c7e;
        if (iVar3 == 0x1cd) {
          if (param_2[2] != 0) {
            iVar3 = FUN_00456896(piVar10,&local_8);
            if (iVar3 != 0) {
              return iVar3;
            }
            FUN_00492d02(&param_1,(short)local_8);
            return 0;
          }
          uVar5 = FUN_00492cab(&param_1);
          uVar4 = (uint)(short)uVar5;
        }
        else {
          if (iVar3 == 499) {
            if (param_2[2] != 0) {
              iVar3 = FUN_004566f7(0x800407d6,499);
              return iVar3;
            }
            FUN_00456be2((short *)&param_1,piVar10);
            return 0;
          }
          if (iVar3 == 0x217) {
            if (param_2[2] == 0) {
              piVar6 = (int *)FUN_00494d29(&param_1);
              iVar3 = FUN_004571c1(piVar6,piVar10);
            }
            else {
              iVar3 = FUN_0045718c(piVar10,&local_10);
              if (iVar3 == 0) {
                iVar3 = FUN_00494d4e(&param_1,local_10);
              }
            }
            FUN_0049149a(DAT_0052f74a,4,iVar3);
            return 0;
          }
          if (iVar3 != 0x2dc) goto LAB_00418c6c;
          if (param_2[2] != 0) {
            iVar3 = FUN_004566f7(0x800407d6,0x2dc);
            return iVar3;
          }
          local_10 = (int *)((uint)local_10 & 0xffffff);
          pcVar11 = (char *)((int)&local_10 + 3);
          cVar1 = '\0';
          uVar4 = param_1;
          iVar3 = FUN_00417827(param_1);
          FUN_0041512d(iVar3,uVar4,cVar1,pcVar11);
          uVar4 = (uint)local_10._3_1_;
        }
LAB_00419143:
        FUN_00456af2(uVar4,piVar10);
        return 0;
      }
      if (iVar3 == 0x195) {
        if (param_2[2] == 0) {
          uVar4 = FUN_00492c89(&param_1);
          iVar3 = FUN_00456af2((int)(char)uVar4,piVar10);
          return iVar3;
        }
        iVar3 = FUN_00456896(piVar10,&local_8);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_8 < 1) {
          return 0;
        }
        FUN_00417aea(param_1,0xc);
        return 0;
      }
      if (iVar3 == 399) {
        if (param_2[2] == 0) {
          FUN_0049322d(&param_1,&local_14);
          FUN_00456bbe(&local_14,piVar10);
          return 0;
        }
        iVar3 = FUN_00456a08(piVar10,&local_14);
        if (iVar3 != 0) {
          return iVar3;
        }
        bVar2 = FUN_00493243(&param_1);
        if (bVar2) {
          return 0;
        }
        iVar3 = FUN_004566f7(0x800407d6,*piVar6);
        return iVar3;
      }
    }
    goto LAB_00418c6c;
  }
  if (iVar3 == 0x16d) {
    if (param_2[2] != 0) {
      iVar3 = FUN_004566f7(0x800407d6,0x16d);
      return iVar3;
    }
    uVar5 = FUN_00493b5f(&param_1);
    iVar3 = FUN_00456af2(uVar5,piVar10);
    return iVar3;
  }
  if (iVar3 != 0x167) goto LAB_00418c6c;
  if (param_2[2] == 0) {
    FUN_0049326d(&param_1,local_134);
    iVar3 = FUN_0044bbb7(local_134,piVar10);
    return iVar3;
  }
  iVar3 = -1;
  if ((*piVar10 == 4) && (piVar10[1] == 0)) {
    pbVar9 = (byte *)0x0;
  }
  else {
    iVar7 = FUN_0044bb8a(piVar10,(char *)local_134);
    if (iVar7 != 0) goto LAB_00418e52;
    pbVar9 = local_134;
  }
  uVar4 = FUN_00493385(&param_1,pbVar9);
  iVar3 = (int)(short)uVar4;
LAB_00418e52:
  FUN_0049149a(DAT_0052f74a,4,iVar3);
  return iVar7;
}


