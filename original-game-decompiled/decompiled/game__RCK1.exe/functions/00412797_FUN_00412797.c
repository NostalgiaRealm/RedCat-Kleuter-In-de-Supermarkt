
/* ==== FUN_00412797 @ 00412797 ==== 
 * signature: int __stdcall FUN_00412797(uint param_1, int * param_2)
 * body: 00412797-00412969
 */

int FUN_00412797(uint param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_14 [2];
  uint *local_c;
  int local_8;
  
  iVar2 = *param_2;
  iVar3 = 0;
  piVar5 = (int *)param_2[1];
  if (iVar2 == 100) {
    if (param_2[2] == 0) {
      FUN_00493171(&param_1,(undefined2 *)&local_8);
      uVar4 = FUN_004938d8(local_8);
      FUN_00456af2(uVar4,piVar5);
    }
    else {
      iVar3 = FUN_00456896(piVar5,local_14);
      if (iVar3 == 0) {
        local_8 = FUN_004938ad(local_14[0]);
        FUN_004931dc(&param_1,(short *)&local_8);
      }
    }
  }
  else if (iVar2 == 0x9d) {
    if (param_2[2] == 0) {
      FUN_004939f1(&param_1,&local_c);
      FUN_00457207((int)local_c,piVar5);
    }
    else {
      iVar3 = FUN_004571e3(piVar5,(int *)&local_c);
      if (iVar3 == 0) {
        FUN_00493a9d(&param_1,local_c);
      }
    }
  }
  else {
    if (iVar2 == 0x1ae) {
      if (param_2[2] != 0) {
        iVar2 = FUN_004566f7(0x800407d6,0x1ae);
        return iVar2;
      }
      uVar1 = FUN_00493138(&param_1);
      uVar4 = (uint)(short)CONCAT31(extraout_var,uVar1);
    }
    else {
      if (iVar2 == 0x295) {
        if (param_2[2] == 0) {
          FUN_00493171(&param_1,(undefined2 *)&local_8);
          FUN_00456be2((short *)&local_8,piVar5);
          return 0;
        }
        iVar2 = FUN_00456caf(piVar5,&local_8);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_004931dc(&param_1,(short *)&local_8);
        return 0;
      }
      if (iVar2 == 0x2a2) {
        if (param_2[2] != 0) {
          iVar2 = FUN_004566f7(0x800407d6,0x2a2);
          return iVar2;
        }
        local_8 = FUN_00416997((short)param_1,param_1._2_2_ + 1);
        iVar2 = FUN_00456be2((short *)&local_8,piVar5);
        return iVar2;
      }
      if (iVar2 != 0x2eb) {
        iVar2 = FUN_004566f7(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] != 0) {
        iVar2 = FUN_004566f7(0x800407d6,0x2eb);
        return iVar2;
      }
      iVar2 = FUN_00417896(param_1);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = *(ushort *)(iVar2 + 0x1c) & 0x7fff;
      }
    }
    iVar3 = FUN_00456af2(uVar4,piVar5);
  }
  return iVar3;
}


