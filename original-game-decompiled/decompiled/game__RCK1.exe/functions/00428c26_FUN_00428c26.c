
/* ==== FUN_00428c26 @ 00428c26 ==== 
 * signature: int __stdcall FUN_00428c26(int param_1, void * param_2, size_t param_3, size_t * param_4)
 * body: 00428c26-00428c87
 */

int FUN_00428c26(int param_1,void *param_2,size_t param_3,size_t *param_4)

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
      sVar1 = FUN_00427243(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),(int *)(param_1 + 0x10),
                           param_2,&local_8,'\x01' - (param_4 == (size_t *)0x0));
      if (param_4 != (size_t *)0x0) {
        *param_4 = local_8;
      }
      iVar2 = FUN_004b6ca8(sVar1);
      *(int *)(param_1 + 0x16) = iVar2;
    }
  }
  return iVar2;
}


