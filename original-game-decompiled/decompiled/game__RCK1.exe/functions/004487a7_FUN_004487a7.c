
/* ==== FUN_004487a7 @ 004487a7 ==== 
 * signature: int __stdcall FUN_004487a7(undefined4 * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 004487a7-00448882
 */

int FUN_004487a7(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_c;
  uint local_8;
  
  iVar1 = FUN_00447645((undefined4 *)*param_1);
  if (param_3 == 0x1d3) {
    if (param_4 == 0) {
      iVar2 = FUN_004486e2(iVar1,param_2,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_00456af2(local_8,param_5);
      }
    }
    else {
      iVar2 = FUN_00456896(param_5,&local_c);
      if (iVar2 == 0) {
        iVar2 = FUN_00448743(iVar1,param_2,local_c);
      }
    }
  }
  else if (param_3 == 499) {
    if (param_4 == 0) {
      iVar2 = FUN_004485b0(iVar1,param_2,&local_8);
      if (iVar2 == 0) {
        FUN_00456be2((short *)&local_8,param_5);
      }
    }
    else {
      iVar2 = FUN_00456a56(param_5,(int *)&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_0044860d(iVar1,param_2,&local_8);
      }
    }
  }
  else {
    iVar2 = FUN_004566f7(0x800407d5,param_3);
  }
  FUN_00447656();
  return iVar2;
}


