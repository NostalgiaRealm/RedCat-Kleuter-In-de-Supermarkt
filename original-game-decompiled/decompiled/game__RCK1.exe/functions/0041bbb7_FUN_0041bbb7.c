
/* ==== FUN_0041bbb7 @ 0041bbb7 ==== 
 * signature: undefined __stdcall FUN_0041bbb7(int * param_1, int param_2)
 * body: 0041bbb7-0041bc3d
 */

void FUN_0041bbb7(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = *(int **)((int)param_1 + 10);
  piVar2 = (int *)*param_1;
  cVar3 = FUN_0041532a(piVar2);
  if (cVar3 == '\0') {
    uVar4 = FUN_0041568a(piVar2);
    if ((char)uVar4 == '\0') {
      iVar5 = FUN_00422af2(piVar1,0x6564694d,param_2);
      if ((iVar5 != -1) && (uVar6 = FUN_00422d6c(piVar1,iVar5), uVar6 != 0)) {
        FUN_0041915d(param_1);
        return;
      }
      iVar5 = FUN_00422af2(piVar1,0x736e6420,param_2);
      if ((iVar5 != -1) && (uVar6 = FUN_00422d6c(piVar1,iVar5), uVar6 != 0)) {
        FUN_00418328(param_1,0x736e6420);
      }
    }
    else {
      FUN_0041915d(param_1);
    }
  }
  else {
    DAT_0052f748 = 0;
  }
  return;
}


