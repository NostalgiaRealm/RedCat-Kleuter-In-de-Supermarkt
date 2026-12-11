
/* ==== FUN_00428f7c @ 00428f7c ==== 
 * signature: undefined4 __stdcall FUN_00428f7c(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 00428f7c-00428fe1
 */

undefined4 FUN_00428f7c(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (uVar1 < param_3) {
    if (param_4 == (size_t *)0x0) {
      return 0x80040058;
    }
    param_3 = uVar1;
    if (uVar1 == 0) {
      *param_4 = 0;
      return 0;
    }
  }
  FID_conflict__memcpy((void *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)),param_2,param_3);
  if (param_4 != (size_t *)0x0) {
    *param_4 = param_3;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  return 0;
}


