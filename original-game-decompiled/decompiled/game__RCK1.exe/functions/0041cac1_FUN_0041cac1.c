
/* ==== FUN_0041cac1 @ 0041cac1 ==== 
 * signature: int __stdcall FUN_0041cac1(undefined4 param_1, int * param_2)
 * body: 0041cac1-0041cb23
 */

int FUN_0041cac1(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = (int *)param_2[1];
  if (*param_2 == 0x22a) {
    if (param_2[2] == 0) {
      iVar1 = FUN_0049481d(&param_1);
      iVar1 = FUN_00456b08(iVar1,piVar2);
    }
    else {
      iVar1 = FUN_004568bd(piVar2,&local_8);
      if (iVar1 == 0) {
        FUN_0049485d(&param_1,local_8);
      }
    }
  }
  else {
    iVar1 = FUN_004566f7(0x800407d5,*param_2);
  }
  return iVar1;
}


