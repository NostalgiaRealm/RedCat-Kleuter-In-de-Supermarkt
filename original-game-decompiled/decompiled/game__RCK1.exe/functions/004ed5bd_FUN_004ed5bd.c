
/* ==== FUN_004ed5bd @ 004ed5bd ==== 
 * signature: undefined __stdcall FUN_004ed5bd(int * param_1, int param_2, int param_3)
 * body: 004ed5bd-004ed687
 */

void FUN_004ed5bd(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_4;
  
  if ((param_3 <= *(int *)(*param_1 + 4) + -1) && (-1 < param_2)) {
    piVar4 = local_4;
    if (param_2 <= param_3) {
      local_4 = (int *)((param_3 - param_2) + 1);
      iVar3 = param_2 * 8;
      do {
        piVar1 = (int *)*param_1;
        piVar4 = (int *)((int)piVar1 + iVar3 + 0x1c);
        *piVar1 = *piVar1 + (*piVar4 - piVar4[1]) + -1;
        local_4 = (int *)((int)local_4 + -1);
        iVar3 = iVar3 + 8;
      } while (local_4 != (int *)0x0);
    }
    iVar3 = *(int *)(*param_1 + 4);
    if (param_3 < iVar3 + -1) {
      FID_conflict__memcpy
                ((void *)(*param_1 + param_2 * 8 + 0x1c),piVar4 + 2,(iVar3 - param_3) * 8 - 8);
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + (param_2 - param_3) + -1;
    iVar3 = *param_1;
    iVar2 = *(int *)(iVar3 + 0x10);
    if (param_2 <= iVar2) {
      if (param_3 < iVar2) {
        *(int *)(iVar3 + 0x10) = (iVar2 - param_3) + param_2 + -1;
      }
      else if (param_2 < *(int *)(iVar3 + 4)) {
        FUN_004edb2c(param_1,*(undefined4 *)(iVar3 + 0x1c + param_2 * 8),param_2);
      }
      else {
        FUN_004edb2c(param_1,0xffffffff,0xffffffff);
      }
    }
  }
  return;
}


