
/* ==== FUN_0044a423 @ 0044a423 ==== 
 * signature: int __stdcall FUN_0044a423(int param_1, int param_2, int * param_3, short * param_4)
 * body: 0044a423-0044a730
 */

int FUN_0044a423(int param_1,int param_2,int *param_3,short *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  undefined1 local_4c [56];
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  uint local_8;
  
  uVar4 = *(undefined4 *)(param_4 + 2);
  iVar2 = FUN_0044b82a(param_4,(int)local_4c);
  if (iVar2 != 0) {
    return iVar2;
  }
  sVar6 = (short)uVar4;
  if (param_1 < 0xa6) {
    if (param_1 == 0xa5) {
      if (param_2 == 0) {
        iVar2 = FUN_0044a760(sVar6,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00456b50((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00456909(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_0044a731(sVar6,local_c);
        }
      }
      goto LAB_0044a70d;
    }
    if (param_1 != 0x95) {
LAB_0044a4ad:
      iVar2 = FUN_004566f7(0x800407d5,param_1);
      goto LAB_0044a70d;
    }
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_0044a70d;
    }
    uVar5 = (int)*(short *)(*(short *)(sVar6 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x140 +
                           *DAT_0052b1c0);
  }
  else if (param_1 == 0xdc) {
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_0044a70d;
    }
    local_8 = 0;
    local_14 = FUN_00416a26(sVar6);
    local_10._2_2_ = (short)((uint)local_14 >> 0x10);
    uVar5 = local_8;
    while (bVar1 = local_10._2_2_ != 0, local_10 = local_14, local_8 = uVar5, bVar1) {
      piVar3 = (int *)FUN_00417896(local_14);
      if (piVar3 != (int *)0x0) {
        if ((local_8 == 0) && (uVar4 = FUN_004157a3(piVar3,6), (char)uVar4 == '\0')) {
          local_8 = 0;
        }
        else {
          local_8 = 1;
        }
      }
      local_14 = FUN_00416a9c(local_14);
      uVar5 = local_8;
      local_10._2_2_ = (short)((uint)local_14 >> 0x10);
    }
  }
  else {
    if (param_1 == 0x109) {
      if (param_2 == 0) {
        iVar2 = FUN_0044a7bc(sVar6,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00456b50((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00456909(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_0044a78d(sVar6,local_c);
        }
      }
      goto LAB_0044a70d;
    }
    if (param_1 == 0x195) {
      if (param_2 != 0) {
        iVar2 = -0x7ffbf82b;
        goto LAB_0044a70d;
      }
      uVar5 = FUN_004177ba(sVar6);
      uVar5 = uVar5 & 0xff;
    }
    else {
      if (param_1 == 0x208) {
        if (param_2 != 0) {
          iVar2 = FUN_00456896(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_0044a83e();
          }
          goto LAB_0044a70d;
        }
        iVar2 = FUN_0044a846(sVar6,(int *)&local_8);
      }
      else if (param_1 == 0x209) {
        if (param_2 != 0) {
          iVar2 = FUN_00456896(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_0044a887();
          }
          goto LAB_0044a70d;
        }
        iVar2 = FUN_0044a88f(sVar6,(int *)&local_8);
      }
      else if (param_1 == 0x20a) {
        if (param_2 != 0) {
          iVar2 = FUN_00456896(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_0044a8cb();
          }
          goto LAB_0044a70d;
        }
        iVar2 = FUN_0044a8d3(sVar6,(int *)&local_8);
      }
      else {
        if (param_1 != 0x213) goto LAB_0044a4ad;
        if (param_2 != 0) {
          iVar2 = FUN_00456896(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            if (((int)local_8 < 0) || (3 < (int)local_8)) {
              iVar2 = FUN_004566e2(0x800407d8,param_3);
            }
            else {
              iVar2 = FUN_0044a815(sVar6,(short)local_8);
            }
          }
          goto LAB_0044a70d;
        }
        iVar2 = FUN_0044a827(sVar6,(int *)&local_8);
      }
      uVar5 = local_8;
      if (iVar2 != 0) goto LAB_0044a70d;
    }
  }
  iVar2 = FUN_00456af2(uVar5,param_3);
LAB_0044a70d:
  if ((param_2 != 0) && (iVar2 == 0)) {
    FUN_0041778a(sVar6);
  }
  FUN_0044b90a((int)local_4c);
  return iVar2;
}


