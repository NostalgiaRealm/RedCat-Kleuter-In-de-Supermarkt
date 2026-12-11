
/* ==== FUN_00523987 @ 00523987 ==== 
 * signature: undefined __stdcall FUN_00523987(uint * param_1, int param_2, ushort * param_3, ushort param_4, ushort param_5, uint param_6, uint * param_7, int param_8)
 * body: 00523987-00523aab
 */

void FUN_00523987(uint *param_1,int param_2,ushort *param_3,ushort param_4,ushort param_5,
                 uint param_6,uint *param_7,int param_8)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  uint *local_20;
  int local_1c;
  uint local_14;
  
  iVar2 = (int)(uint)*(ushort *)(param_2 + 0x12) >> 3;
  local_1c = (uint)*(ushort *)(param_2 + 6) * iVar2 * param_1[1];
  uVar1 = (ushort)*(byte *)((*(ushort *)(param_2 + 6) - 1) * 3 + (iVar2 + -1) * 0x12 +
                            *(int *)(param_2 + 0x34) * 6 + (uint)param_4 + param_8);
  bVar3 = *param_1 <= (int)param_7 + param_6;
  if (*(short *)(param_2 + 6) == 2) {
    local_14 = param_6 * 2;
    local_20 = (uint *)((int)param_7 * 2);
  }
  else {
    local_14 = param_6;
    local_20 = param_7;
  }
  if (local_14 != 0) {
    param_3 = (ushort *)
              FUN_005217a9(param_1[2],local_1c,param_3,uVar1,param_5,local_14,(ushort)bVar3);
    local_1c = iVar2 * local_14 + local_1c;
  }
  if (local_20 != (uint *)0x0) {
    FUN_005207d8(param_1[2],local_1c,param_3,uVar1,param_5,local_20,(ushort)bVar3);
  }
  return;
}


