
/* ==== FUN_0046b0c4 @ 0046b0c4 ==== 
 * signature: int __stdcall FUN_0046b0c4(int param_1, int param_2, int param_3)
 * body: 0046b0c4-0046b1b1
 */

int FUN_0046b0c4(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_8;
  
  local_8 = *(void **)(param_2 + 0xc);
  pvVar1 = *(void **)(param_1 + 0x2c);
  pvVar5 = *(void **)(param_1 + 0x30);
  if (pvVar5 < pvVar1) {
    pvVar5 = *(void **)(param_1 + 0x28);
  }
  puVar4 = (uint *)(param_2 + 0x10);
  uVar2 = *puVar4;
  uVar6 = (int)pvVar5 - (int)pvVar1;
  if (uVar2 < (uint)((int)pvVar5 - (int)pvVar1)) {
    uVar6 = uVar2;
  }
  if ((uVar6 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *puVar4 = uVar2 - uVar6;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    uVar3 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38),pvVar1,uVar6);
    *(undefined4 *)(param_1 + 0x38) = uVar3;
  }
  FID_conflict__memcpy(local_8,pvVar1,uVar6);
  iVar7 = (int)pvVar1 + uVar6;
  local_8 = (void *)((int)local_8 + uVar6);
  if (iVar7 == *(int *)(param_1 + 0x28)) {
    pvVar1 = *(void **)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x28)) {
      *(void **)(param_1 + 0x30) = pvVar1;
    }
    uVar6 = *(int *)(param_1 + 0x30) - (int)pvVar1;
    uVar2 = *puVar4;
    if (uVar2 < uVar6) {
      uVar6 = uVar2;
    }
    if ((uVar6 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *puVar4 = uVar2 - uVar6;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
    if (*(code **)(param_1 + 0x34) != (code *)0x0) {
      uVar3 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38),pvVar1,uVar6);
      *(undefined4 *)(param_1 + 0x38) = uVar3;
    }
    FID_conflict__memcpy(local_8,pvVar1,uVar6);
    iVar7 = (int)pvVar1 + uVar6;
    local_8 = (void *)((int)local_8 + uVar6);
  }
  *(void **)(param_2 + 0xc) = local_8;
  *(int *)(param_1 + 0x2c) = iVar7;
  return param_3;
}


