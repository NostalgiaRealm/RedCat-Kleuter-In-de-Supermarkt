
/* ==== FUN_004715c9 @ 004715c9 ==== 
 * signature: undefined __stdcall FUN_004715c9(int param_1, int param_2)
 * body: 004715c9-004715f1
 */

void FUN_004715c9(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (iVar1 - param_2);
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  *(undefined2 *)(param_1 + 0x138) = 0;
  return;
}


