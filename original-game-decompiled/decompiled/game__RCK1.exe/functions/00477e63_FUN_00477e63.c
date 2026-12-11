
/* ==== FUN_00477e63 @ 00477e63 ==== 
 * signature: undefined __stdcall FUN_00477e63(uint * param_1, char param_2, char param_3)
 * body: 00477e63-0047803c
 */

void FUN_00477e63(uint *param_1,char param_2,char param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 == '\0') {
    if ((short)DAT_00535d0a == 2) {
      local_8 = *(uint *)(*param_1 + 8);
      iVar3 = *DAT_00535cfa + -0x10 + DAT_00535d02;
      local_10 = *(int *)(iVar3 + 8);
      local_c = *(undefined4 *)(iVar3 + 0xc);
      goto LAB_00477f8d;
    }
    if ((short)DAT_00535d0a != 3) {
      FUN_004825fe(0x3a);
      return;
    }
  }
  else {
    if ((short)DAT_00535d0a < 3) {
      if ((short)DAT_00535d0a < 2) {
        FUN_004825fe(0x3a);
        return;
      }
      iVar3 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_10 = *(int *)(iVar3 + 8);
      local_c = *(undefined4 *)(iVar3 + 0xc);
      FUN_0048353d(&local_10);
      FUN_00477d3b((int *)param_1,&local_10,(int *)&local_8);
      FUN_004fd479(param_1,local_8,&local_10);
      return;
    }
    *(undefined ***)*param_1 = &PTR_FUN_0052a1f8;
  }
  uVar2 = FUN_00483f83(2,4,(int *)&local_8);
  if ((char)uVar2 == '\0') {
    return;
  }
  if ((int)local_8 < 1) {
    FUN_00482616(0x3b);
    return;
  }
  local_8 = local_8 - 1;
  iVar3 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
  local_10 = *(int *)(iVar3 + 0x10);
  local_c = *(undefined4 *)(iVar3 + 0x14);
LAB_00477f8d:
  iVar3 = *(int *)(*param_1 + 8);
  FUN_0048353d(&local_10);
  if ((param_3 == '\0') || (iVar3 <= (int)local_8)) {
    if (local_8 < 0x10000000) {
      FUN_004fd386(param_1,local_8 - 1);
      bVar1 = FUN_004825e8();
      if (bVar1) {
        FUN_004fd479(param_1,local_8,&local_10);
        bVar1 = FUN_004825e8();
        if (bVar1) {
          iVar5 = *(int *)(*param_1 + 8) + -1;
          if (iVar3 < iVar5) {
            iVar5 = iVar5 - iVar3;
            puVar4 = (undefined4 *)(*param_1 + 0x14 + iVar3 * 8);
            do {
              *puVar4 = 4;
              iVar5 = iVar5 + -1;
              puVar4[1] = 0;
              puVar4 = puVar4 + 2;
            } while (iVar5 != 0);
          }
        }
      }
    }
    else {
      FUN_00482616(0x35);
    }
  }
  else {
    iVar3 = local_8 * 8 + *param_1;
    FUN_004834fe(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18));
    iVar3 = local_8 * 8 + *param_1;
    *(int *)(iVar3 + 0x14) = local_10;
    *(undefined4 *)(iVar3 + 0x18) = local_c;
  }
  return;
}


