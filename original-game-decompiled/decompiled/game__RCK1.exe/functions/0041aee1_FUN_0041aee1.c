
/* ==== FUN_0041aee1 @ 0041aee1 ==== 
 * signature: int __stdcall FUN_0041aee1(uint param_1, int * param_2)
 * body: 0041aee1-0041af56
 */

int FUN_0041aee1(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar1 = param_2;
  piVar3 = (int *)param_2[1];
  iVar2 = FUN_0041edcd(param_1,param_2);
  if (iVar2 == -0x7ffbf82b) {
    iVar2 = *piVar1;
    if (iVar2 == 0x224) {
      if (piVar1[2] == 0) {
        iVar2 = FUN_0049452a(&param_1);
        iVar2 = FUN_00456b08(iVar2,piVar3);
      }
      else {
        iVar2 = FUN_004568bd(piVar3,&local_8);
        if (iVar2 == 0) {
          FUN_0049456a(&param_1,local_8);
        }
      }
    }
    else {
      iVar2 = FUN_004566f7(0x800407d5,iVar2);
    }
  }
  return iVar2;
}


