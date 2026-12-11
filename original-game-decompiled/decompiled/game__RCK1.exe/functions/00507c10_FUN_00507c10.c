
/* ==== FUN_00507c10 @ 00507c10 ==== 
 * signature: undefined4 __stdcall FUN_00507c10(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 00507c10-00507c9d
 */

undefined4
FUN_00507c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_4 [4];
  
  iVar1 = *param_5;
  piVar2 = *(int **)(iVar1 + 0x14);
  if (piVar2 == (int *)0x0) {
    return 0x80040014;
  }
  if (((code *)param_5[1] != (code *)0x0) &&
     (iVar4 = (*(code *)param_5[1])(param_1,param_2,param_3,param_4,param_5[2]), iVar4 != 0)) {
    return 0;
  }
  piVar3 = *(int **)(iVar1 + 0x30);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x18))(piVar3,0,0);
  }
  uVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,param_1,param_2,param_3,param_4,auStack_4);
  return uVar5;
}


