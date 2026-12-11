
/* ==== FUN_00466f30 @ 00466f30 ==== 
 * signature: int __stdcall FUN_00466f30(int * param_1, int param_2)
 * body: 00466f30-00467001
 */

int FUN_00466f30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  iVar1 = *param_1;
  if (*(int **)(iVar1 + 0x5c) == (int *)0x0) {
    iVar2 = *(int *)(iVar1 + 0x24);
    iVar3 = (*(int *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54);
    iVar4 = *(int *)(iVar3 + 0x10 + iVar1);
    local_c = param_2;
    if (iVar4 < iVar2) {
      iVar3 = *(int *)(iVar3 + iVar1 + 4);
      do {
        if (iVar3 != -1) {
          return iVar3;
        }
        iVar4 = iVar4 + 1;
        if (iVar2 <= iVar4) {
          return -1;
        }
        local_c = *(int *)(iVar4 * 4 + *(int *)(iVar1 + 0x50) + iVar1);
      } while (iVar4 < iVar2);
    }
  }
  else {
    iVar2 = 1;
    if (*(int *)(iVar1 + 0x48) == param_2) {
      local_8 = *(int *)(iVar1 + 0x4c);
    }
    else {
      iVar2 = FUN_004ec841(*(int **)(iVar1 + 0x5c),&param_2,&local_8);
    }
    if (iVar2 != 0) {
      if (local_8 < *(int *)(**(int **)(*param_1 + 0x5c) + 8) + -1) {
        local_8 = local_8 + 1;
      }
      else {
        local_8 = -1;
      }
    }
    if (local_8 == -1) {
      local_c = -1;
    }
    else {
      FUN_004ec907(*(int **)(*param_1 + 0x5c),local_8,&local_c);
    }
    *(int *)(*param_1 + 0x48) = local_c;
    *(int *)(*param_1 + 0x4c) = local_8;
  }
  return local_c;
}


