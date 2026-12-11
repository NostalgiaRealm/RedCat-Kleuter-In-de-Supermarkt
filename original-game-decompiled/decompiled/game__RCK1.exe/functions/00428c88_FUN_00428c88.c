
/* ==== FUN_00428c88 @ 00428c88 ==== 
 * signature: int __stdcall FUN_00428c88(int param_1, void * param_2, size_t param_3, size_t * param_4)
 * body: 00428c88-00428d01
 */

int FUN_00428c88(int param_1,void *param_2,size_t param_3,size_t *param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int local_c;
  size_t local_8;
  
  local_8 = param_3;
  local_c = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x16);
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      sVar2 = FUN_00427243(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),&local_c,param_2,&local_8,
                           '\x01' - (param_4 == (size_t *)0x0));
      if (param_4 != (size_t *)0x0) {
        *param_4 = local_8;
      }
      if ((sVar2 == 0) || (sVar2 == 0xce)) {
        *piVar1 = 0;
      }
      else {
        *piVar1 = (int)sVar2;
      }
      iVar3 = *piVar1;
    }
  }
  return iVar3;
}


