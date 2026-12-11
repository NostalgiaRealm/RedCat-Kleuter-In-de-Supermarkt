
/* ==== FUN_004468f8 @ 004468f8 ==== 
 * signature: int __stdcall FUN_004468f8(int param_1, int param_2, int * param_3, short * param_4)
 * body: 004468f8-00446e80
 */

int FUN_004468f8(int param_1,int param_2,int *param_3,short *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 local_54 [56];
  int local_1c [3];
  int local_10;
  uint *local_c;
  byte *local_8;
  
  iVar2 = FUN_0044b82a(param_4,(int)local_54);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_1 < 0x59) {
    if (param_1 == 0x58) {
      if (param_2 != 0) {
        iVar2 = FUN_00456896(param_3,(int *)&local_8);
        if (iVar2 == 0) {
          if (((int)local_8 < 1) || (500 < (int)local_8)) {
            iVar2 = FUN_004566e2(0x800407d8,param_3);
          }
          else {
            iVar2 = FUN_00447064((short)local_8);
          }
        }
        goto LAB_00446e5a;
      }
      iVar2 = FUN_00447080((int *)&local_8);
      pbVar3 = local_8;
    }
    else {
      if (param_1 != 0x3a) goto LAB_004469f9;
      if (param_2 != 0) {
        iVar2 = FUN_00456896(param_3,(int *)&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_004471ff(local_8);
        }
        goto LAB_00446e5a;
      }
      iVar2 = FUN_0044721d((int *)&local_8);
      pbVar3 = local_8;
    }
joined_r0x00446cdf:
    local_8 = pbVar3;
    if (iVar2 != 0) goto LAB_00446e5a;
  }
  else if (param_1 < 0xa6) {
    if (param_1 == 0xa5) {
      if (param_2 == 0) {
        iVar2 = FUN_00446e89(&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00456b50((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00456909(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00446e81();
        }
      }
      goto LAB_00446e5a;
    }
    if (param_1 != 0x95) goto LAB_004469f9;
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_00446e5a;
    }
    pbVar3 = (byte *)(int)*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 +
                                    *DAT_0052b1c0);
  }
  else if (param_1 < 0xdd) {
    if (param_1 != 0xdc) {
      if (param_1 != 0xcc) goto LAB_004469f9;
      if (param_2 != 0) {
        iVar2 = FUN_00456896(param_3,(int *)&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00447239((ushort)local_8);
        }
        goto LAB_00446e5a;
      }
      iVar2 = FUN_0044725d((int *)&local_8);
      pbVar3 = local_8;
      goto joined_r0x00446cdf;
    }
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_00446e5a;
    }
    pbVar3 = (byte *)((*(uint *)(**(int **)((int)DAT_0052e5d8 + 0x66) + 0xc) & 0x800) >> 0xb);
    local_8 = pbVar3;
  }
  else if (param_1 < 0x10a) {
    if (param_1 == 0x109) {
      if (param_2 == 0) {
        iVar2 = FUN_00446ed7(&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00456b50((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_004566f7(0x800407d6,0x109);
      }
      goto LAB_00446e5a;
    }
    if (param_1 != 0xde) goto LAB_004469f9;
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_00446e5a;
    }
    pbVar3 = (byte *)(int)*(short *)(DAT_0052e5d8 + 0x27f);
  }
  else if (param_1 < 0x200) {
    if (param_1 == 0x1ff) {
      if (param_2 == 0) {
        iVar2 = FUN_00446f8c(&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00456b50((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00456909(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00446f28(local_c);
        }
      }
      goto LAB_00446e5a;
    }
    if (param_1 != 0x195) goto LAB_004469f9;
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82a;
      goto LAB_00446e5a;
    }
    bVar1 = FUN_004b4b0f();
    pbVar3 = (byte *)(uint)bVar1;
    local_8 = pbVar3;
  }
  else {
    if (0x2ec < param_1) {
LAB_004469f9:
      iVar2 = FUN_004566f7(0x800407d5,param_1);
      goto LAB_00446e5a;
    }
    if (param_1 != 0x2ec) {
      if (param_1 == 0x200) {
        if (param_2 == 0) {
          iVar2 = FUN_0044702a(&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_00456b50((int)local_c,param_3);
          }
        }
        else {
          iVar2 = FUN_00456909(param_3,(int *)&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_00446fc6(local_c);
          }
        }
        goto LAB_00446e5a;
      }
      if (param_1 == 0x201) {
        if (param_2 != 0) {
          iVar2 = FUN_00456896(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00447147();
          }
          goto LAB_00446e5a;
        }
        iVar2 = FUN_0044714f((uint *)&local_8);
        pbVar3 = local_8;
      }
      else if (param_1 == 0x202) {
        if (param_2 != 0) {
          iVar2 = FUN_00456896(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            if (((int)local_8 < 0) || (0x20 < (int)local_8)) {
              iVar2 = FUN_004566e2(0x800407d8,param_3);
            }
            else {
              iVar2 = FUN_00447093();
            }
          }
          goto LAB_00446e5a;
        }
        iVar2 = FUN_0044709b((int *)&local_8);
        pbVar3 = local_8;
      }
      else {
        if (param_1 == 0x203) {
          if (param_2 == 0) {
            iVar2 = FUN_004470b7(local_1c);
            FUN_00456bd0(local_1c,param_3);
          }
          else {
            iVar2 = FUN_00456a2f(param_3,local_1c);
            if (iVar2 == 0) {
              iVar2 = FUN_004470af();
            }
          }
          goto LAB_00446e5a;
        }
        if (param_1 == 0x204) {
          if (param_2 == 0) {
            iVar2 = FUN_0044711f(&local_10);
            FUN_00456be2((short *)&local_10,param_3);
          }
          else {
            iVar2 = FUN_00456a56(param_3,&local_10);
            if (iVar2 == 0) {
              iVar2 = FUN_004470ce((short *)&local_10);
            }
          }
          goto LAB_00446e5a;
        }
        if (param_1 == 0x206) {
          if (param_2 != 0) {
            iVar2 = FUN_00456896(param_3,(int *)&local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_0044716b((char)local_8);
            }
            goto LAB_00446e5a;
          }
          iVar2 = FUN_004471c1((uint *)&local_8);
          pbVar3 = local_8;
        }
        else {
          if (param_1 != 0x207) goto LAB_004469f9;
          if (param_2 != 0) {
            iVar2 = FUN_00456896(param_3,(int *)&local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_004471df();
            }
            goto LAB_00446e5a;
          }
          iVar2 = FUN_004471e7((int *)&local_8);
          pbVar3 = local_8;
        }
      }
      goto joined_r0x00446cdf;
    }
    iVar2 = -0x7ffbf82b;
    if (param_2 != 0) goto LAB_00446e5a;
    pbVar3 = (byte *)0x0;
    local_8 = pbVar3;
  }
  iVar2 = FUN_00456af2(pbVar3,param_3);
LAB_00446e5a:
  if ((param_2 != 0) && (iVar2 == 0)) {
    FUN_0045d674((int)DAT_0052e5d8);
  }
  FUN_0044b90a((int)local_54);
  return iVar2;
}


