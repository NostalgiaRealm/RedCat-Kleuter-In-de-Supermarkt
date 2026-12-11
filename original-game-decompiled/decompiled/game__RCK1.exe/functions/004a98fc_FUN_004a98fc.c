
/* ==== FUN_004a98fc @ 004a98fc ==== 
 * signature: undefined4 __stdcall FUN_004a98fc(int param_1, void * param_2, size_t param_3, size_t * param_4)
 * body: 004a98fc-004a99aa
 */

undefined4 FUN_004a98fc(int param_1,void *param_2,size_t param_3,size_t *param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 local_c;
  
  local_c = 0;
  if (*(int *)(param_1 + 0x12) == -1) {
    local_c = 0x80040050;
  }
  else if (*(char *)(param_1 + 0x11) == '\0') {
    local_c = 0x80040055;
  }
  else {
    if (param_4 != (size_t *)0x0) {
      *param_4 = 0;
    }
    uVar1 = *(uint *)(param_1 + 0x1a);
    if (uVar1 == 0) {
      uVar1 = FUN_0050506e(*(uint **)(param_1 + 8));
    }
    uVar2 = *(int *)(param_1 + 0xc) + param_3;
    if ((uVar1 < uVar2) &&
       (puVar3 = FUN_0050503c(*(uint **)(param_1 + 8),uVar2), puVar3 == (uint *)0x0)) {
      local_c = 0x80040002;
      if ((param_4 == (size_t *)0x0) || (uVar1 <= *(uint *)(param_1 + 0xc))) {
        return 0x80040002;
      }
      param_3 = uVar1 - *(uint *)(param_1 + 0xc);
    }
    FID_conflict__memcpy
              ((void *)(**(int **)(param_1 + 8) + *(int *)(param_1 + 0xc)),param_2,param_3);
    if (param_4 != (size_t *)0x0) {
      *param_4 = param_3;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return local_c;
}


