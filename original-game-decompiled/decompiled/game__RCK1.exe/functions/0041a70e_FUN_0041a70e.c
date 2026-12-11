
/* ==== FUN_0041a70e @ 0041a70e ==== 
 * signature: int __stdcall FUN_0041a70e(undefined4 param_1, int * param_2)
 * body: 0041a70e-0041a84a
 */

int FUN_0041a70e(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_c;
  int local_8;
  
  piVar4 = (int *)param_2[1];
  iVar2 = *param_2;
  iVar3 = 0;
  if (iVar2 == 0x4c) {
    if (param_2[2] == 0) {
      iVar2 = FUN_004946e6(&param_1);
      FUN_00456af2(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_00456896(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_00494701(&param_1,(char)local_8);
      }
    }
  }
  else if (iVar2 == 0x62) {
    if (param_2[2] == 0) {
      iVar2 = FUN_0049466a(&param_1);
      FUN_00456af2(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_00456896(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_00494684(&param_1,(short)local_8);
      }
    }
  }
  else if (iVar2 == 0x225) {
    if (param_2[2] == 0) {
      iVar2 = FUN_004945b9(&param_1);
      iVar3 = FUN_00456b08(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_004568bd(piVar4,&local_c);
      if (iVar3 == 0) {
        FUN_00494605(&param_1,local_c);
      }
    }
  }
  else if (iVar2 == 0x226) {
    if (param_2[2] == 0) {
      cVar1 = FUN_004946a9(&param_1);
      iVar3 = FUN_00456af2((int)cVar1,piVar4);
    }
    else {
      iVar3 = FUN_00456896(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_004946c2(&param_1,'\x01' - (local_8 == 0));
      }
    }
  }
  else {
    iVar3 = FUN_004566f7(0x800407d5,iVar2);
  }
  return iVar3;
}


