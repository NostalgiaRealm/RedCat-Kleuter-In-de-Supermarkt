
/* ==== FUN_0040f37d @ 0040f37d ==== 
 * signature: undefined __stdcall FUN_0040f37d(int * param_1)
 * body: 0040f37d-0040f44e
 */

void FUN_0040f37d(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0xb) == '\0') {
    iVar2 = FUN_0040f725(param_1);
    if (iVar2 != 0) {
      uVar5 = 0;
      iVar2 = *param_1;
      if (*(char *)(iVar2 + 0x5c) == '\0') {
        iVar3 = *(int *)(iVar2 + 0x1a);
        iVar4 = *(int *)(iVar2 + 0x1e);
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x1e);
        iVar4 = *(int *)(iVar2 + 0x1a);
      }
      if (iVar3 != 0) {
        uVar5 = 4;
        local_c = FUN_0040f96e(*(short *)(iVar2 + 0x3e),iVar3);
      }
      if (iVar4 != 0) {
        uVar5 = uVar5 | 8;
        local_8 = FUN_0040f96e(*(short *)(*param_1 + 0x3e),iVar4);
      }
      iVar2 = *param_1;
      if (*(char *)(iVar2 + 0x5c) != '\0') {
        uVar5 = uVar5 | 0x20000;
      }
      if (*(char *)(iVar2 + 0x5d) != '\0') {
        uVar5 = uVar5 | 0x10000;
      }
      local_10 = 0;
      FUN_0040fbef(*(short *)(iVar2 + 0x3e),0x806,uVar5,(DWORD_PTR)&local_10);
    }
  }
  else if (*(int *)(iVar2 + 0xe) != 0) {
    FUN_0040f35c(param_1,*(int *)(iVar2 + 0x1a));
    iVar2 = *param_1;
    DVar1 = timeGetTime();
    *(DWORD *)(iVar2 + 0x44) = DVar1 + (int)(1000000 / (longlong)*(int *)(iVar2 + 0xe));
  }
  return;
}


