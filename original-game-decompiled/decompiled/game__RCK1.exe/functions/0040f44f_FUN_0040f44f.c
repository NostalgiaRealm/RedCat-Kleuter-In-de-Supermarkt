
/* ==== FUN_0040f44f @ 0040f44f ==== 
 * signature: undefined __stdcall FUN_0040f44f(int * param_1)
 * body: 0040f44f-0040f4c3
 */

void FUN_0040f44f(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10 [2];
  undefined4 local_8;
  
  uVar3 = 0;
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xb) == '\0') {
    if (*(char *)(iVar1 + 0x5c) == '\0') {
      iVar2 = *(int *)(iVar1 + 0x1e);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x1a);
    }
    if (iVar2 != 0) {
      uVar3 = 8;
      local_8 = FUN_0040f96e(*(short *)(iVar1 + 0x3e),iVar2);
    }
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 0x5c) != '\0') {
      uVar3 = uVar3 | 0x20000;
    }
    if (*(char *)(iVar1 + 0x5d) != '\0') {
      uVar3 = uVar3 | 0x10000;
    }
    local_10[0] = 0;
    FUN_0040fbef(*(short *)(iVar1 + 0x3e),0x806,uVar3,(DWORD_PTR)local_10);
  }
  return;
}


