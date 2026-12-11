
/* ==== FUN_0045dd42 @ 0045dd42 ==== 
 * signature: undefined __stdcall FUN_0045dd42(undefined4 * param_1, int param_2, int param_3)
 * body: 0045dd42-0045dd77
 */

void FUN_0045dd42(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  piVar1 = (int *)FUN_0042770c(param_1);
  iVar2 = FUN_004230a2(piVar1,param_3,param_2,&local_8);
  if (iVar2 != -1) {
    FUN_0042311d(piVar1,local_8);
  }
  return;
}


