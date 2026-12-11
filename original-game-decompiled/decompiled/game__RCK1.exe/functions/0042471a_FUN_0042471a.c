
/* ==== FUN_0042471a @ 0042471a ==== 
 * signature: short __stdcall FUN_0042471a(int param_1, size_t param_2)
 * body: 0042471a-00424842
 */

short FUN_0042471a(int param_1,size_t param_2)

{
  size_t sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  undefined1 local_408 [1024];
  size_t local_8;
  
  sVar2 = 0;
  sVar6 = param_2 - *(int *)(param_1 + 0x4e);
  if (sVar6 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x66);
  if ((uVar3 != 0) && (uVar3 != 0x80040054)) {
    sVar2 = FUN_004b6c2e(uVar3);
    return sVar2;
  }
  if (*(int *)(param_1 + 0x56) == 0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x52) + 0x24))(*(int **)(param_1 + 0x52),param_2);
    sVar2 = FUN_004b6c2e(uVar3);
    *(size_t *)(param_1 + 0x4e) = param_2;
  }
  else {
    if ((int)sVar6 < 0) {
      local_8 = *(size_t *)(param_1 + 0x4a);
      if (*(uint **)(param_1 + 0x5e) != (uint *)0x0) {
        iVar4 = FUN_0050506e(*(uint **)(param_1 + 0x5e));
        if ((int)-sVar6 < iVar4 - *(int *)(param_1 + 0x62)) {
          *(size_t *)(param_1 + 0x62) = *(int *)(param_1 + 0x62) + sVar6;
          *(size_t *)(param_1 + 0x4e) = param_2;
          goto LAB_0042482e;
        }
      }
      sVar2 = FUN_004273f5(param_1);
      if ((sVar2 != 0) || (sVar2 = FUN_00426f47(param_1,local_8), sVar2 != 0)) goto LAB_0042482e;
      *(undefined4 *)(param_1 + 0x4e) = 0;
      sVar6 = param_2;
    }
    sVar1 = *(size_t *)(param_1 + 0x62);
    if (sVar1 != 0) {
      sVar5 = sVar6;
      if ((int)sVar1 <= (int)sVar6) {
        sVar5 = sVar1;
      }
      sVar6 = sVar6 - sVar5;
      *(size_t *)(param_1 + 0x62) = sVar1 - sVar5;
      *(int *)(param_1 + 0x4e) = *(int *)(param_1 + 0x4e) + sVar5;
      if (sVar6 == 0) goto LAB_0042482e;
    }
    do {
      if (sVar6 == 0) break;
      local_8 = sVar6;
      if (0x3ff < (int)sVar6) {
        local_8 = 0x400;
      }
      sVar2 = FUN_004245cb(param_1,local_408,local_8,(int *)&local_8);
      sVar6 = sVar6 - local_8;
      *(int *)(param_1 + 0x4e) = *(int *)(param_1 + 0x4e) + local_8;
    } while (sVar2 == 0);
  }
LAB_0042482e:
  iVar4 = FUN_004b6ca8(sVar2);
  *(int *)(param_1 + 0x66) = iVar4;
  return sVar2;
}


