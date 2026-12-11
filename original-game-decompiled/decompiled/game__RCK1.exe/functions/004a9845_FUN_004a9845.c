
/* ==== FUN_004a9845 @ 004a9845 ==== 
 * signature: undefined4 __stdcall FUN_004a9845(int param_1, void * param_2, size_t param_3, char param_4, size_t * param_5)
 * body: 004a9845-004a98d5
 */

undefined4 FUN_004a9845(int param_1,void *param_2,size_t param_3,char param_4,size_t *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_5 != (size_t *)0x0) {
    *param_5 = 0;
  }
  if (*(int *)(param_1 + 0x12) == -1) {
    uVar2 = 0x80040050;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    uVar2 = 0x80040055;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x1a);
    if (uVar3 == 0) {
      uVar3 = FUN_0050506e(*(uint **)(param_1 + 8));
    }
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar1 < uVar3) {
      if (uVar3 < param_3 + uVar1) {
        if (param_5 == (size_t *)0x0) {
          return 0x80040054;
        }
        param_3 = uVar3 - uVar1;
      }
      FID_conflict__memcpy(param_2,(void *)(**(int **)(param_1 + 8) + uVar1),param_3);
      if (param_5 != (size_t *)0x0) {
        *param_5 = param_3;
      }
      if (param_4 != '\0') {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0x80040054;
    }
  }
  return uVar2;
}


