
/* ==== FUN_0041387a @ 0041387a ==== 
 * signature: int __stdcall FUN_0041387a(undefined4 param_1, int * param_2)
 * body: 0041387a-00413c75
 */

int FUN_0041387a(undefined4 param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int local_8;
  
  iVar3 = *param_2;
  piVar7 = (int *)param_2[1];
  if (iVar3 < 0x14e) {
    if (iVar3 == 0x14d) {
      if (param_2[2] != 0) {
        return -0x7ffbf82a;
      }
      uVar4 = FUN_0049428c(&param_1);
      FUN_00456af2(uVar4,piVar7);
      return 0;
    }
    if (iVar3 == 0x139) {
      if (param_2[2] == 0) {
        uVar4 = FUN_00492fa6(&param_1);
        FUN_00456af2((int)(char)uVar4,piVar7);
        return 0;
      }
      iVar3 = FUN_00456896(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00492f7b(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
  }
  else if (iVar3 < 0x155) {
    if (iVar3 == 0x154) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,0x154);
        return iVar3;
      }
      uVar4 = FUN_00494cd7(&param_1);
      FUN_00456af2(uVar4,piVar7);
      return 0;
    }
    if (iVar3 == 0x14e) {
      if (param_2[2] == 0) {
        cVar1 = FUN_00494226((short *)&param_1);
        FUN_00456af2((int)cVar1,piVar7);
        return 0;
      }
      iVar3 = FUN_00456896(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00494208(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    if (iVar3 == 0x14f) {
      if (param_2[2] == 0) {
        cVar1 = FUN_0049427e((short *)&param_1);
        FUN_00456af2((int)cVar1,piVar7);
        return 0;
      }
      iVar3 = FUN_00456896(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00494234(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
  }
  else if (iVar3 < 0x1cf) {
    if (iVar3 == 0x1ce) {
      if (param_2[2] == 0) {
        uVar5 = FUN_00492f21(&param_1);
        FUN_00456af2(uVar5,piVar7);
        return 0;
      }
      iVar3 = FUN_00456896(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00492e64(&param_1,local_8);
      return 0;
    }
    if (iVar3 == 0x155) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,0x155);
        return iVar3;
      }
      uVar4 = FUN_00494d00(&param_1);
      FUN_00456af2(uVar4,piVar7);
      return 0;
    }
  }
  else {
    if (0x228 < iVar3) {
      if (iVar3 == 0x229) {
        if (param_2[2] != 0) {
          iVar3 = FUN_004566f7(0x800407d6,0x229);
          return iVar3;
        }
        iVar3 = FUN_00494bd5(&param_1);
        FUN_00456af2(iVar3,piVar7);
        return 0;
      }
      if (iVar3 == 0x23c) {
        if (param_2[2] != 0) {
          iVar3 = FUN_004566f7(0x800407d6,0x23c);
          return iVar3;
        }
        iVar3 = FUN_00494bfa(&param_1);
        iVar3 = FUN_00456b08(iVar3,piVar7);
        return iVar3;
      }
      if (iVar3 == 0x23d) {
        if (param_2[2] != 0) {
          iVar3 = FUN_004566f7(0x800407d6,0x23d);
          return iVar3;
        }
        uVar4 = FUN_00494cb2(&param_1);
        FUN_00456af2(uVar4,piVar7);
        return 0;
      }
      if (iVar3 == 0x2cc) {
        if (param_2[2] != 0) {
          return -0x7ffbf82a;
        }
        puVar6 = FUN_00492799(&param_1);
      }
      else {
        if (iVar3 != 0x2cd) goto LAB_00413945;
        if (param_2[2] != 0) {
          return -0x7ffbf82a;
        }
        puVar6 = FUN_00492809(&param_1);
      }
      piVar7[1] = (int)puVar6;
      *piVar7 = 6;
      return 0;
    }
    if (iVar3 == 0x228) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004566f7(0x800407d6,0x228);
        return iVar3;
      }
      iVar3 = FUN_00494c83(&param_1,1);
      iVar3 = FUN_00456b08(iVar3,piVar7);
      return iVar3;
    }
    if (iVar3 == 0x1d0) {
      if (param_2[2] == 0) {
        uVar4 = FUN_00492e41(&param_1);
        FUN_00456af2((int)(char)uVar4,piVar7);
        return 0;
      }
      iVar3 = FUN_00456896(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00492e16(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    if (iVar3 == 0x1d1) {
      if (param_2[2] == 0) {
        bVar2 = FUN_0049402c((short *)&param_1);
        FUN_00456af2((int)bVar2,piVar7);
        return 0;
      }
      iVar3 = FUN_00456896(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00494008(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
  }
LAB_00413945:
  iVar3 = FUN_004566f7(0x800407d5,iVar3);
  return iVar3;
}


