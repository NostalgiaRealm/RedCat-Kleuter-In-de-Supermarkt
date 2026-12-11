
/* ==== FUN_004289dc @ 004289dc ==== 
 * signature: int __stdcall FUN_004289dc(int param_1, void * param_2, size_t param_3, size_t * param_4)
 * body: 004289dc-00428a4b
 */

int FUN_004289dc(int param_1,void *param_2,size_t param_3,size_t *param_4)

{
  short sVar1;
  int iVar2;
  size_t local_8;
  
  local_8 = param_3;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = -0x7ffbffb0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x16);
    if (iVar2 == 0) {
      sVar1 = FUN_00427024(*(int *)(param_1 + 8),param_2,&local_8);
      iVar2 = (int)sVar1;
      if (iVar2 == 0) {
        sVar1 = FUN_00427092(*(int *)(param_1 + 8),*(size_t *)(param_1 + 0x10));
        iVar2 = (int)sVar1;
      }
      if (param_4 == (size_t *)0x0) {
        if ((local_8 != param_3) && (iVar2 == 0)) {
          iVar2 = 0xce;
        }
      }
      else {
        *param_4 = local_8;
      }
      *(int *)(param_1 + 0x16) = iVar2;
    }
  }
  return iVar2;
}


