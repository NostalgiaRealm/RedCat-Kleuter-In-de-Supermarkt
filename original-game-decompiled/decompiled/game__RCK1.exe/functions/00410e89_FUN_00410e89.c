
/* ==== FUN_00410e89 @ 00410e89 ==== 
 * signature: undefined __stdcall FUN_00410e89(int param_1, int param_2, short param_3, int param_4, ushort * param_5)
 * body: 00410e89-0041136c
 */

void FUN_00410e89(int param_1,int param_2,short param_3,int param_4,ushort *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  char *pcVar6;
  ushort uVar7;
  ushort *puVar8;
  CHAR local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  
  if (param_2 == 0x61637572) {
    FUN_004108e2(param_5);
  }
  else if (param_2 == 0x414c5254) {
    FUN_00410844((undefined1 *)param_5);
    FUN_00410816((undefined1 *)(param_5 + 4));
    FUN_00410b08((uint *)(param_5 + 5));
  }
  else if (param_2 != 0x43444546) {
    if (param_2 == 0x43555253) {
      FUN_0041064e(1,0,(int)param_5,param_1,1);
    }
    else if (param_2 == 0x63727372) {
      FUN_0041064e(1,1,(int)param_5,param_1,1);
    }
    else if (param_2 == 0x636c7574) {
      FUN_00410bfa(param_1,(undefined1 *)param_5);
    }
    else if (param_2 == 0x4449544c) {
      sVar5 = 0;
      FUN_00410816((undefined1 *)param_5);
      puVar8 = param_5 + 1;
      if (-1 < (short)*param_5) {
        do {
          FUN_00410844((undefined1 *)(puVar8 + 2));
          FUN_00410827((undefined1 *)puVar8);
          if ((puVar8[6] & 7) == 7) {
            FUN_00410816((undefined1 *)(puVar8 + 7));
          }
          if ((puVar8[6] & 0x60) != 0) {
            FUN_00410816((undefined1 *)(puVar8 + 7));
          }
          bVar2 = (byte)puVar8[6] & 0x7f;
          if ((3 < bVar2) && (((bVar2 < 7 || (bVar2 == 8)) || (bVar2 == 0x10)))) {
            FUN_0041092b((byte *)(puVar8 + 7),(byte *)(puVar8 + 7),
                         (ushort)*(byte *)((int)puVar8 + 0xd));
          }
          sVar5 = sVar5 + 1;
          puVar8 = (ushort *)((int)puVar8 + (*(byte *)((int)puVar8 + 0xd) + 1 & 0xfffe) + 0xe);
        } while (sVar5 <= (short)*param_5);
      }
    }
    else if (param_2 == 0x444c4f47) {
      FUN_00410844((undefined1 *)param_5);
      FUN_00410816((undefined1 *)(param_5 + 4));
      FUN_00410827((undefined1 *)(param_5 + 7));
      FUN_00410816((undefined1 *)(param_5 + 9));
      FUN_0041092b((byte *)((int)param_5 + 0x15),(byte *)((int)param_5 + 0x15),
                   (ushort)(byte)param_5[10]);
    }
    else if ((((param_2 != 0x464f4e54) && (param_2 != 0x49434f4e)) && (param_2 != 0x49434e23)) &&
            (param_2 != 0x494e4954)) {
      if (param_2 == 0x494e544c) {
        if (param_4 == 0x20) {
          FUN_00410985((byte *)param_5);
        }
        else {
          FUN_00410a63((int)param_5);
        }
      }
      else if (param_2 == 0x4d424152) {
        sVar5 = 0;
        FUN_00410816((undefined1 *)param_5);
        if (0 < (short)*param_5) {
          do {
            iVar3 = (int)sVar5;
            sVar5 = sVar5 + 1;
            FUN_00410816((undefined1 *)(param_5 + iVar3 + 1));
          } while (sVar5 < (short)*param_5);
        }
      }
      else if (param_2 != 0x4d444546) {
        if (param_2 == 0x4d454e55) {
          FUN_00410816((undefined1 *)param_5);
          FUN_00410816((undefined1 *)(param_5 + 1));
          FUN_00410816((undefined1 *)(param_5 + 2));
          FUN_00410827((undefined1 *)(param_5 + 3));
          FUN_00410827((undefined1 *)(param_5 + 5));
          uVar7 = param_5[7];
          FUN_0041092b((byte *)((int)param_5 + 0xf),(byte *)((int)param_5 + 0xf),(ushort)(byte)uVar7
                      );
          pcVar6 = (char *)((ushort)(byte)uVar7 + 0xf + (int)param_5);
          cVar1 = *pcVar6;
          while (cVar1 != '\0') {
            uVar7 = (ushort)*pcVar6;
            FUN_0041092b((byte *)(pcVar6 + 1),(byte *)(pcVar6 + 1),uVar7);
            FUN_0041092b((byte *)(pcVar6 + uVar7 + 2),(byte *)(pcVar6 + uVar7 + 2),1);
            pcVar6 = pcVar6 + uVar7 + 5;
            cVar1 = *pcVar6;
          }
        }
        else if (param_2 != 0x50415420) {
          if (param_2 == 0x50415423) {
            FUN_00410816((undefined1 *)param_5);
          }
          else if ((param_2 == 0x50494354) || (param_2 == 0x4f565744)) {
            sVar5 = 4;
            FUN_00410816((undefined1 *)param_5);
            do {
              param_5 = param_5 + 1;
              FUN_00410816((undefined1 *)param_5);
              sVar5 = sVar5 + -1;
            } while (sVar5 != 0);
          }
          else if (param_2 == 0x706c7474) {
            FUN_00410d7c(param_1,param_5);
          }
          else if (param_2 == 0x70706174) {
            FUN_00410e1c(param_1,(undefined1 *)param_5);
          }
          else if (param_2 == 0x53545220) {
            FUN_0041092b((byte *)((int)param_5 + 1),(byte *)((int)param_5 + 1),
                         (ushort)(byte)*param_5);
          }
          else if (param_2 == 0x53545223) {
            FUN_00410816((undefined1 *)param_5);
            puVar8 = param_5 + 1;
            for (uVar7 = *param_5; uVar7 != 0; uVar7 = uVar7 - 1) {
              FUN_0041092b((byte *)((int)puVar8 + 1),(byte *)((int)puVar8 + 1),(ushort)(byte)*puVar8
                          );
              puVar8 = (ushort *)((int)puVar8 + (byte)*puVar8 + 1);
            }
          }
          else if (param_2 != 0x57444546) {
            if (param_2 == 0x57494e44) {
              FUN_00410bd9((undefined1 *)param_5);
            }
            else if ((param_2 != 0x4c444546) && (param_2 != 0x64637462)) {
              if (param_2 == 0x6369636e) {
                FUN_00410d24(param_1,(undefined1 *)param_5);
              }
              else if (param_2 == 0x434e544c) {
                FUN_0041136d((undefined1 *)param_5);
              }
              else if (param_2 == 0x76657273) {
                FUN_00410816((undefined1 *)(param_5 + 2));
              }
              else if (((param_2 != 0x5349434e) && (param_2 != 0x54455854)) &&
                      (param_2 != 0x77637462)) {
                if (param_2 == 0x434d4150) {
                  sVar5 = 0x100;
                  do {
                    FUN_00410827((undefined1 *)param_5);
                    sVar5 = sVar5 + -1;
                    param_5 = param_5 + 2;
                  } while (sVar5 != 0);
                }
                else {
                  sVar5 = 0;
                  iVar3 = *DAT_00538774;
                  piVar4 = DAT_00538774;
                  while (iVar3 != 0) {
                    if (*piVar4 == param_2) {
                      if ((DAT_0052815c._1_1_ & 0x80) != 0) {
                        (*DAT_0052820c)(param_1,(int)sVar5,(int)param_3);
                        return;
                      }
                      (*DAT_0052820c)(param_1,(int)sVar5,param_4,param_5);
                      return;
                    }
                    sVar5 = sVar5 + 1;
                    piVar4 = piVar4 + 1;
                    iVar3 = *piVar4;
                  }
                  local_41 = (undefined1)((uint)param_2 >> 8);
                  local_40 = (undefined1)param_2;
                  local_43 = (CHAR)((uint)param_2 >> 0x18);
                  local_3f = 0;
                  local_42 = (undefined1)((uint)param_2 >> 0x10);
                  lstrcatA(&local_43,s_unknown_byteswap_type_005285cc);
                  lstrlenA(&local_43);
                  FUN_004e2d5b();
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


