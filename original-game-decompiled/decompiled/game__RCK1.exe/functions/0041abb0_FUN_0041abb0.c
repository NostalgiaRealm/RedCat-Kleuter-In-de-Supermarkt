
/* ==== FUN_0041abb0 @ 0041abb0 ==== 
 * signature: int __stdcall FUN_0041abb0(undefined4 param_1, int * param_2)
 * body: 0041abb0-0041ac1b
 */

int FUN_0041abb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)param_2[1];
  if (*param_2 == 0x227) {
    if (param_2[2] == 0) {
      uVar2 = FUN_004947fe(&param_1);
      iVar1 = FUN_00456af2((int)(char)uVar2,piVar3);
    }
    else {
      iVar1 = FUN_00456896(piVar3,&local_8);
      if (iVar1 == 0) {
        FUN_004947d2(&param_1,'\x01' - (local_8 == 0));
      }
    }
  }
  else {
    iVar1 = FUN_004566f7(0x800407d5,*param_2);
  }
  return iVar1;
}


