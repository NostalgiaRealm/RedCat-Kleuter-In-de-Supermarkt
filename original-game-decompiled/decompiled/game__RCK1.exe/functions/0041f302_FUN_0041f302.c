
/* ==== FUN_0041f302 @ 0041f302 ==== 
 * signature: int __stdcall FUN_0041f302(uint param_1, int * param_2)
 * body: 0041f302-0041f67c
 */

int FUN_0041f302(uint param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar7;
  int *piVar8;
  int local_10;
  int local_c;
  int local_8;
  uint uVar6;
  
  piVar1 = param_2;
  piVar8 = (int *)param_2[1];
  iVar4 = FUN_0041edcd(param_1,param_2);
  if (iVar4 != -0x7ffbf82b) {
    return iVar4;
  }
  iVar7 = 0;
  iVar4 = *piVar1;
  if (iVar4 < 0x219) {
    if (iVar4 == 0x218) {
      if (piVar1[2] == 0) {
        iVar4 = FUN_004948b1(&param_1);
        iVar4 = FUN_00456b08(iVar4,piVar8);
        return iVar4;
      }
      iVar4 = FUN_004568bd(piVar8,&local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_004948fc(&param_1,local_10);
      return 0;
    }
    if (iVar4 == 0x9d) {
      if (piVar1[2] != 0) {
        iVar4 = FUN_004566f7(0x800407d6,0x9d);
        return iVar4;
      }
      iVar4 = FUN_0041f291(param_1,&local_c);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (local_c == 0) {
        return 0;
      }
      FUN_00457207(local_c,piVar8);
      return 0;
    }
LAB_0041f3b7:
    iVar7 = FUN_004566f7(0x800407d5,iVar4);
  }
  else {
    if (iVar4 < 0x264) {
      if (iVar4 == 0x263) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_004566f7(0x800407d6,0x263);
          return iVar4;
        }
        sVar3 = FUN_0041f09c(param_1);
        iVar4 = (int)sVar3;
      }
      else if (iVar4 == 0x219) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_00456896(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_0049496a(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_00494950(&param_1);
      }
      else if (iVar4 == 0x21a) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_00456896(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_004949a8(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_0049498e(&param_1);
      }
      else if (iVar4 == 0x21c) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_00456896(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_00494a25(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_00494a0b(&param_1);
      }
      else if (iVar4 == 0x21d) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_00456896(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_00494a63(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_00494a49(&param_1);
      }
      else {
        if (iVar4 == 0x21e) {
          if (piVar1[2] != 0) {
            iVar4 = FUN_00456896(piVar8,&local_8);
            if (iVar4 != 0) {
              return iVar4;
            }
            FUN_00494aa4(&param_1,'\x01' - (local_8 == 0));
            return 0;
          }
          uVar5 = FUN_00494a87(&param_1);
          cVar2 = (char)uVar5;
        }
        else {
          if (iVar4 != 0x220) goto LAB_0041f3b7;
          if (piVar1[2] != 0) {
            iVar4 = FUN_00456896(piVar8,&local_8);
            if (iVar4 != 0) {
              return iVar4;
            }
            FUN_00494b91(&param_1,'\x01' - (local_8 == 0));
            return 0;
          }
          uVar6 = FUN_00494b76(&param_1);
          cVar2 = (char)uVar6;
        }
LAB_0041f669:
        iVar4 = (int)cVar2;
      }
    }
    else if (iVar4 == 0x269) {
      if (piVar1[2] != 0) {
        iVar4 = FUN_004566f7(0x800407d6,0x269);
        return iVar4;
      }
      sVar3 = FUN_0041f083(param_1);
      iVar4 = (int)sVar3;
    }
    else {
      if (iVar4 != 0x26a) {
        if (iVar4 == 0x2af) {
          if (piVar1[2] != 0) {
            iVar4 = FUN_00456896(piVar8,&local_8);
            if (iVar4 != 0) {
              return iVar4;
            }
            FUN_00494b09(&param_1,'\x01' - (local_8 == 0));
            return 0;
          }
          uVar5 = FUN_00494ae8(&param_1);
          cVar2 = (char)uVar5;
          goto LAB_0041f669;
        }
        goto LAB_0041f3b7;
      }
      if (piVar1[2] != 0) {
        iVar4 = FUN_00456896(piVar8,&local_8);
        if (iVar4 != 0) {
          return iVar4;
        }
        FUN_004949e6(&param_1,(short)local_8);
        return 0;
      }
      iVar4 = FUN_004949cc(&param_1);
    }
    FUN_00456af2(iVar4,piVar8);
  }
  return iVar7;
}


