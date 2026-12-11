
/* ==== FUN_00454432 @ 00454432 ==== 
 * signature: int __stdcall FUN_00454432(int * param_1, void * param_2, size_t param_3, size_t * param_4)
 * body: 00454432-0045450e
 */

int FUN_00454432(int *param_1,void *param_2,size_t param_3,size_t *param_4)

{
  int iVar1;
  size_t *psVar2;
  short sVar3;
  uint local_10;
  uint local_c;
  int local_8;
  
  psVar2 = param_4;
  iVar1 = param_1[1];
  if (param_4 != (size_t *)0x0) {
    *param_4 = 0;
  }
  if ((*(int *)(iVar1 + 0x18) == 0) || (*(int *)(iVar1 + 0x24) == 0)) {
    local_8 = -0x7ffbffb0;
  }
  else {
    local_8 = (**(code **)(*param_1 + 0x20))(param_1,&local_10);
    if (local_8 == 0) {
      if (*(int *)(iVar1 + 0x20) == 2) {
        local_8 = -0x7ffbffab;
      }
      else {
        local_8 = (**(code **)(*param_1 + 0x28))(param_1,&local_c);
        if (local_8 == 0) {
          if (local_c < param_3 + local_10) {
            if ((psVar2 == (size_t *)0x0) || (local_c <= local_10)) {
              return -0x7ffbffac;
            }
            param_3 = local_c - local_10;
          }
          sVar3 = FUN_00422c2d(*(int **)(iVar1 + 0x18),param_2,&param_3);
          if (sVar3 == 0xce) {
            local_8 = -0x7ffbffac;
            (**(code **)(*param_1 + 0x24))(param_1,local_c);
          }
          else if (sVar3 != 0) {
            local_8 = -0x7ffbffad;
          }
          if (psVar2 != (size_t *)0x0) {
            *psVar2 = param_3;
          }
        }
      }
    }
  }
  return local_8;
}


