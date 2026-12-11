
/* ==== FUN_0041edcd @ 0041edcd ==== 
 * signature: int __stdcall FUN_0041edcd(undefined4 param_1, int * param_2)
 * body: 0041edcd-0041f082
 */

int FUN_0041edcd(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  int *piVar4;
  byte local_118 [264];
  int local_10;
  ushort local_c [3];
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = *param_2;
  piVar4 = (int *)param_2[1];
  if (iVar2 < 0xa7) {
    if (iVar2 == 0xa6) {
      if (param_2[2] == 0) {
        uVar1 = FUN_0049b37d(&param_1,0);
        local_6 = (ushort)CONCAT31(extraout_var,uVar1);
        iVar2 = FUN_00456fb0(local_6,piVar4);
        return iVar2;
      }
      iVar2 = FUN_00456e54(piVar4,(short *)&local_6);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0049b3a7(&param_1,(char)local_6,0,0x7fff);
      return 0;
    }
    if (iVar2 == 0x6d) {
      if (param_2[2] != 0) {
        iVar2 = FUN_00456896(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049b42a(&param_1,local_c[0],0,0x7fff);
        return 0;
      }
      iVar2 = FUN_0049b463(&param_1,0);
    }
    else {
      if (iVar2 != 0x6e) {
        if (iVar2 == 0x71) {
          if (param_2[2] != 0) {
            iVar2 = FUN_00456909(piVar4,&local_10);
            if (iVar2 != 0) {
              return iVar2;
            }
            FUN_00493be0(&param_1,local_10);
            return 0;
          }
          local_10 = FUN_00493e53(&param_1);
          if (local_10 == 0) {
            iVar2 = FUN_004566e2(0x800407d7,(int *)0x0);
            return iVar2;
          }
          FUN_00456b50(local_10,piVar4);
          return 0;
        }
LAB_0041ee3a:
        iVar2 = FUN_004566f7(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] != 0) {
        iVar2 = FUN_00456896(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049b4a5(&param_1,local_c[0]);
        return 0;
      }
      iVar2 = FUN_0049b500(&param_1);
    }
  }
  else {
    if (iVar2 == 0xa7) {
      if (param_2[2] == 0) {
        FUN_0049b3ce(&param_1,local_118,0);
        iVar2 = FUN_0044bbb7(local_118,piVar4);
        return iVar2;
      }
      iVar2 = FUN_0044bb8a(piVar4,(char *)local_118);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0049b3fe(&param_1,local_118,0,0x7fff);
      return 0;
    }
    if (iVar2 == 0xa8) {
      if (param_2[2] != 0) {
        iVar2 = FUN_00456896(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049b2c2(&param_1,local_c[0]);
        return 0;
      }
      iVar2 = FUN_0049b277(&param_1,0);
    }
    else {
      if (iVar2 == 0xa9) {
        if (param_2[2] == 0) {
          uVar3 = FUN_0049b30b(&param_1);
          iVar2 = FUN_004570ad((short)uVar3,piVar4);
          return iVar2;
        }
        iVar2 = FUN_00457109(piVar4,&local_6);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049b326(&param_1,local_6);
        return 0;
      }
      if (iVar2 != 0xaa) goto LAB_0041ee3a;
      if (param_2[2] != 0) {
        iVar2 = FUN_00456896(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049b24f(&param_1,local_c[0],0,0x7fff);
        return 0;
      }
      iVar2 = FUN_0049b226(&param_1,0);
    }
  }
  iVar2 = FUN_00456af2(iVar2,piVar4);
  return iVar2;
}


