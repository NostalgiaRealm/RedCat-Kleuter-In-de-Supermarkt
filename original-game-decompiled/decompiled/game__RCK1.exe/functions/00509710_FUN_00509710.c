
/* ==== FUN_00509710 @ 00509710 ==== 
 * signature: int * __cdecl FUN_00509710(int param_1, int * param_2)
 * body: 00509710-00509790
 */

int * __cdecl FUN_00509710(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int **ppiVar3;
  int *piStack_18;
  int local_4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    piStack_18 = (int *)0x50972d;
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_FileDictList_0052c6f0);
    *(byte **)(param_1 + 0x20) = pbVar1;
  }
  piStack_18 = &local_4;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,2);
  if (iVar2 != 0) {
    piStack_18 = FUN_0050c300(*(int **)(param_1 + 4));
    if (piStack_18 == (int *)0x0) {
      return (int *)0x0;
    }
    ppiVar3 = &piStack_18;
    (**(code **)(*param_2 + 0x18))(param_2,2,ppiVar3,4,*(undefined4 *)(param_1 + 0x20));
    (*(code *)(*ppiVar3)[2])(ppiVar3);
  }
  return piStack_18;
}


