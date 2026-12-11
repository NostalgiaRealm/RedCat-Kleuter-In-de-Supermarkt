
/* ==== FUN_004545d5 @ 004545d5 ==== 
 * signature: undefined4 __stdcall FUN_004545d5(int param_1, int * param_2)
 * body: 004545d5-00454628
 */

undefined4 FUN_004545d5(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_4;
  
  uVar4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x18);
  if ((piVar2 == (int *)0x0) || (iVar3 = *(int *)(iVar1 + 0x24), iVar3 == 0)) {
    uVar4 = 0x80040050;
  }
  else {
    if (iVar3 == 1) {
      local_4 = FUN_00422d19(piVar2);
    }
    else if (iVar3 == 2) {
      local_4 = FUN_004228ae(piVar2);
    }
    *param_2 = local_4 - *(int *)(iVar1 + 0x30);
  }
  return uVar4;
}


