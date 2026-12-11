
/* ==== FUN_00419fcf @ 00419fcf ==== 
 * signature: int __stdcall FUN_00419fcf(undefined4 param_1, int * param_2)
 * body: 00419fcf-0041a037
 */

int FUN_00419fcf(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *local_8;
  
  iVar2 = 0;
  piVar1 = (int *)param_2[1];
  if (*param_2 == 0x9d) {
    if (param_2[2] == 0) {
      FUN_004939f1(&param_1,&local_8);
      FUN_00457207((int)local_8,piVar1);
    }
    else {
      iVar2 = FUN_004571e3(piVar1,(int *)&local_8);
      if (iVar2 == 0) {
        FUN_00493a9d(&param_1,local_8);
      }
    }
  }
  else {
    iVar2 = FUN_004566f7(0x800407d5,*param_2);
  }
  return iVar2;
}


