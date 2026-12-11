
/* ==== FUN_00466d9b @ 00466d9b ==== 
 * signature: undefined __stdcall FUN_00466d9b(int * param_1, int param_2)
 * body: 00466d9b-00466dca
 */

void FUN_00466d9b(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int **)(iVar1 + 0x5c) != (int *)0x0) &&
     ((*(byte *)((*(int *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54) + 0x14 + iVar1) & 2
      ) != 0)) {
    FUN_004ec9c3(*(int **)(iVar1 + 0x5c),&param_2);
  }
  return;
}


