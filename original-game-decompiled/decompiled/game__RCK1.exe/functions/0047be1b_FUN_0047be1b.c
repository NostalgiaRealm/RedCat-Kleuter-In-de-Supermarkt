
/* ==== FUN_0047be1b @ 0047be1b ==== 
 * signature: undefined __stdcall FUN_0047be1b(int * param_1, short param_2, int * param_3)
 * body: 0047be1b-0047be9f
 */

void FUN_0047be1b(int *param_1,short param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int local_c;
  uint *local_8;
  
  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 8);
  if (0 < iVar5) {
    local_8 = *(uint **)(iVar4 + 0x20);
    local_c = *(int *)(iVar4 + 0x1c);
    if (1 < iVar5) {
      iVar4 = 0x10;
      iVar5 = iVar5 + -1;
      do {
        iVar1 = *(int *)(*param_1 + iVar4 + 0x1c);
        puVar2 = *(uint **)(*param_1 + iVar4 + 0x20);
        sVar3 = FUN_004778ee(local_c,local_8,iVar1,puVar2);
        if (sVar3 != param_2) {
          local_c = iVar1;
          local_8 = puVar2;
        }
        iVar4 = iVar4 + 0x10;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_0048353d(&local_c);
    *param_3 = local_c;
    param_3[1] = (int)local_8;
  }
  return;
}


