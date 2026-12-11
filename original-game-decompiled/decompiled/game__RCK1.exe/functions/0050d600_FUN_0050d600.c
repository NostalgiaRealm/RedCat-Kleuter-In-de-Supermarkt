
/* ==== FUN_0050d600 @ 0050d600 ==== 
 * signature: int __fastcall FUN_0050d600(LPCVOID param_1)
 * body: 0050d600-0050d736
 */

int __fastcall FUN_0050d600(LPCVOID param_1)

{
  short *psVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  short *local_18;
  short *local_8;
  
  local_18 = *(short **)((int)param_1 + 4);
  local_8 = local_18;
  if (local_18 == (short *)0x0) goto LAB_0050d682;
  while( true ) {
    do {
      if (*local_18 != 0) {
        iVar5 = *(int *)(local_18 + 2);
        piVar4 = (int *)(iVar5 + 0x10);
        piVar3 = (int *)*piVar4;
        if (piVar3 != (int *)0x0) {
          *piVar4 = *piVar3;
          psVar1 = (short *)(iVar5 + 0xc);
          *psVar1 = *psVar1 + 1;
          *(short **)((int)param_1 + 4) = local_18;
          return (int)piVar3;
        }
        *local_18 = 0;
      }
      local_18 = *(short **)(local_18 + 4);
    } while (local_8 != local_18);
LAB_0050d682:
    if (*(int *)((int)param_1 + 0x24) == 0) break;
    uVar2 = *(ushort *)((int)param_1 + 0x28);
    while( true ) {
      piVar4 = FUN_0050d270(param_1,1,(uint)uVar2,0);
      if (piVar4 != (int *)0x0) break;
      if (*(uint *)((int)param_1 + 0x34) < *(int *)((int)param_1 + 0x2c) + (uint)uVar2) {
        return 0;
      }
      uVar2 = uVar2 >> 1;
      if ((uint)uVar2 < *(int *)((int)param_1 + 0x24) + 0x1cU) {
        uVar2 = uVar2 << 1;
        iVar5 = FUN_0050f4f0(param_1,2);
        if (iVar5 == 0) {
          return 0;
        }
      }
    }
    local_18 = *(short **)((int)param_1 + 4);
    local_8 = *(short **)(local_18 + 4);
  }
  FUN_0050f4f0(param_1,4);
  return 0;
}


