
/* ==== FUN_00428a8d @ 00428a8d ==== 
 * signature: int __stdcall FUN_00428a8d(int param_1, size_t param_2)
 * body: 00428a8d-00428ab3
 */

int FUN_00428a8d(int param_1,size_t param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = -0x7ffbffb0;
  }
  else {
    *(size_t *)(param_1 + 0x10) = param_2;
    sVar1 = FUN_00427092(*(int *)(param_1 + 8),param_2);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}


