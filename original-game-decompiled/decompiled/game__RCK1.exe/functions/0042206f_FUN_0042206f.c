
/* ==== FUN_0042206f @ 0042206f ==== 
 * signature: undefined __stdcall FUN_0042206f(int * param_1)
 * body: 0042206f-004220f8
 */

void FUN_0042206f(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  piVar1 = (int *)((int)param_1 + 0x1a);
  iVar2 = *param_1;
  *piVar1 = 0x40;
  if (*(int *)(iVar2 + 0x18) == 0) {
    if (*(uint **)(iVar2 + 0x2c) == (uint *)0x0) {
      *piVar1 = 0;
    }
    else {
      iVar2 = FUN_0050506e(*(uint **)(iVar2 + 0x2c));
      *piVar1 = iVar2 + 0x40;
    }
  }
  else {
    if ((*(byte *)(iVar2 + 0xd) & 8) == 0) {
      iVar2 = FUN_0041806b(param_1);
      *piVar1 = iVar2 + 0x40;
    }
    iVar2 = FUN_0044d50c(*(int **)(*param_1 + 0x18),&local_8);
    if (iVar2 == 0) {
      *piVar1 = *piVar1 + local_8;
    }
    local_8 = 0;
    iVar2 = FUN_0044d6b0(*(int **)(*param_1 + 0x18),&local_8);
    if (iVar2 == 0) {
      *piVar1 = *piVar1 + local_8;
    }
  }
  return;
}


