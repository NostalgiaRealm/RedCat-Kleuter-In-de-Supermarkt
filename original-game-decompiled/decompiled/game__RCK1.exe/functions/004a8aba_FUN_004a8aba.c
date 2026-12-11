
/* ==== FUN_004a8aba @ 004a8aba ==== 
 * signature: undefined __stdcall FUN_004a8aba(undefined4 * param_1)
 * body: 004a8aba-004a8ae9
 */

void FUN_004a8aba(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *param_1 = 0xffff;
  *(undefined4 *)((int)param_1 + 10) = 0;
  piVar2 = (int *)((int)param_1 + 0xe);
  iVar1 = *piVar2;
  while (iVar1 != -1) {
    piVar2 = (int *)((int)piVar2 + 0xe);
    iVar1 = *piVar2;
  }
  *(undefined1 *)((int)piVar2 + -0x382) = 0;
  return;
}


