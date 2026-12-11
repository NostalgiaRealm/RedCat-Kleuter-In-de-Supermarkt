
/* ==== FUN_0047cea2 @ 0047cea2 ==== 
 * signature: undefined __stdcall FUN_0047cea2(void)
 * body: 0047cea2-0047cfb1
 */

void FUN_0047cea2(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  local_c = (uint)(short)DAT_00535d0a;
  if ((local_c & 1) == 0) {
    local_14 = (int)local_c >> 1;
    local_10 = FUN_004fd331(0x24,0x10,local_14);
    if (local_10 == (int *)0x0) {
      FUN_004825fe(2);
    }
    else {
      iVar4 = 0;
      local_8 = 0;
      if (0 < (int)local_c) {
        do {
          iVar4 = iVar4 + 0x10;
          iVar3 = local_8 + 1;
          local_8 = local_8 + 2;
          iVar3 = (iVar3 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
          local_24 = *(int *)(iVar3 + -8);
          local_20 = *(int *)(iVar3 + -4);
          iVar3 = (local_8 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
          local_1c = *(int *)(iVar3 + -8);
          local_18 = *(int *)(iVar3 + -4);
          FUN_0048353d(&local_24);
          FUN_0048353d(&local_1c);
          piVar1 = (int *)(*local_10 + 4 + iVar4);
          *piVar1 = local_24;
          piVar1[1] = local_20;
          piVar1[2] = local_1c;
          piVar1[3] = local_18;
        } while (local_8 < (int)local_c);
      }
      puVar2 = (undefined4 *)*local_10;
      puVar2[1] = 1;
      *puVar2 = &PTR_FUN_0052a2f8;
      puVar2[2] = local_14;
      local_28 = local_10;
      local_2c = 6;
      FUN_00483e1a(&local_2c);
    }
  }
  else {
    FUN_00482616(0x45);
  }
  return;
}


