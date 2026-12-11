
/* ==== FUN_004dc450 @ 004dc450 ==== 
 * signature: undefined __stdcall FUN_004dc450(int * param_1)
 * body: 004dc450-004dc4c8
 */

void FUN_004dc450(int *param_1)

{
  short sVar1;
  short sVar2;
  tagRECT local_14;
  
  FUN_004d82df(param_1,&local_14);
  sVar2 = (short)local_14.top;
  sVar1 = (short)local_14.left;
  if (*(int *)(DAT_0052bef4 + 0x12) == 0) {
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dc09a(&local_14.left,&local_14.top);
      FUN_004d8aab(param_1,(short)local_14.left - sVar1,(short)local_14.top - sVar2);
    }
  }
  else {
    FUN_004dbbfa(&local_14.left);
    FUN_004d8ba8(param_1,(short)local_14.left,(short)local_14.top,(undefined2)local_14.right,
                 (undefined2)local_14.bottom);
  }
  return;
}


