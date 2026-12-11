
/* ==== FUN_00478624 @ 00478624 ==== 
 * signature: undefined __stdcall FUN_00478624(int * param_1, char param_2, short param_3, int * param_4)
 * body: 00478624-004786d7
 */

void FUN_00478624(int *param_1,char param_2,short param_3,int *param_4)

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
    if (param_2 == '\0') {
      local_8 = *(uint **)(iVar4 + 0x18);
      local_c = *(int *)(iVar4 + 0x14);
      if (1 < iVar5) {
        iVar4 = 8;
        iVar5 = iVar5 + -1;
        do {
          iVar1 = *(int *)(*param_1 + iVar4 + 0x14);
          puVar2 = *(uint **)(*param_1 + iVar4 + 0x18);
          sVar3 = FUN_004778ee(local_c,local_8,iVar1,puVar2);
          if (sVar3 != param_3) {
            local_c = iVar1;
            local_8 = puVar2;
          }
          iVar4 = iVar4 + 8;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (param_3 == -1) {
      local_8 = *(uint **)(iVar4 + 0x18);
      local_c = *(int *)(iVar4 + 0x14);
    }
    else {
      local_8 = *(uint **)(iVar4 + 0x10 + iVar5 * 8);
      local_c = *(int *)(iVar4 + iVar5 * 8 + 0xc);
    }
    *param_4 = local_c;
    param_4[1] = (int)local_8;
  }
  return;
}


