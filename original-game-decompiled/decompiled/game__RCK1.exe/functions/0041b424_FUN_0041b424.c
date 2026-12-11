
/* ==== FUN_0041b424 @ 0041b424 ==== 
 * signature: int __stdcall FUN_0041b424(undefined4 param_1, int * param_2)
 * body: 0041b424-0041b591
 */

int FUN_0041b424(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  
  iVar2 = *param_2;
  iVar5 = 0;
  piVar6 = (int *)param_2[1];
  if (iVar2 == 0x55) {
    if (param_2[2] == 0) {
      cVar1 = FUN_004941ac((short *)&param_1);
      iVar5 = FUN_00456af2((int)cVar1,piVar6);
    }
    else {
      iVar5 = FUN_00456896(piVar6,&local_8);
      if (iVar5 == 0) {
        FUN_00494167(&param_1,'\x01' - (local_8 == 0));
      }
    }
  }
  else if (iVar2 == 0x221) {
    if (param_2[2] == 0) {
      uVar3 = FUN_00494727(&param_1);
      iVar5 = FUN_00456af2(uVar3,piVar6);
    }
    else {
      iVar5 = FUN_004566f7(0x800407d6,0x221);
    }
  }
  else if (iVar2 == 0x222) {
    if (param_2[2] == 0) {
      uVar3 = FUN_00494760(&param_1);
      iVar5 = FUN_00456af2(uVar3,piVar6);
    }
    else {
      iVar5 = FUN_004566f7(0x800407d6,0x222);
    }
  }
  else if (iVar2 == 0x223) {
    if (param_2[2] == 0) {
      uVar3 = FUN_00494799(&param_1);
      iVar5 = FUN_00456af2(uVar3,piVar6);
    }
    else {
      iVar5 = FUN_004566f7(0x800407d6,0x223);
    }
  }
  else {
    if (iVar2 == 0x2cc) {
      if (param_2[2] != 0) {
        return -0x7ffbf82a;
      }
      puVar4 = FUN_00492799(&param_1);
    }
    else {
      if (iVar2 != 0x2cd) {
        iVar2 = FUN_004566f7(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] != 0) {
        return -0x7ffbf82a;
      }
      puVar4 = FUN_00492809(&param_1);
    }
    piVar6[1] = (int)puVar4;
    *piVar6 = 6;
  }
  return iVar5;
}


