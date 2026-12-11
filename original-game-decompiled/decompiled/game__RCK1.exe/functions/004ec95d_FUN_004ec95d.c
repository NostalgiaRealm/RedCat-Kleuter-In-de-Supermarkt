
/* ==== FUN_004ec95d @ 004ec95d ==== 
 * signature: int __stdcall FUN_004ec95d(uint * param_1, undefined4 * param_2)
 * body: 004ec95d-004ec9c2
 */

int FUN_004ec95d(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *param_1;
  if (*(int *)(uVar1 + 8) < *(int *)(uVar1 + 0x1c)) {
    iVar2 = FUN_004ec841((int *)param_1,*(int *)(uVar1 + 0x14) + (int)param_2,&local_8);
    if (local_8 < *(int *)(*param_1 + 8)) {
      if (iVar2 == 0) {
        FUN_004fd479(param_1,local_8,param_2);
      }
      else {
        FUN_004ec933((int *)param_1,local_8,param_2);
      }
    }
    else {
      FUN_004fd404(param_1,param_2);
    }
  }
  else {
    local_8 = -1;
  }
  return local_8;
}


