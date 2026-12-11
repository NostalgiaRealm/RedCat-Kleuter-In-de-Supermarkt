
/* ==== FUN_004f97c1 @ 004f97c1 ==== 
 * signature: undefined __stdcall FUN_004f97c1(void)
 * body: 004f97c1-004f9912
 */

void FUN_004f97c1(void)

{
  uint *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined4 local_8;
  
  FUN_004dda4b(&local_30);
  FUN_004e006e(DAT_00532b4e);
  FUN_004590d6((undefined2 *)&local_8);
  FUN_004e006e(local_30);
  uVar4 = FUN_004d8b10(local_8,*(int **)(DAT_00532b4e + 0x18));
  if ((char)uVar4 != '\0') {
    local_1c = *(uint *)(DAT_0052e5d8 + 0xce);
    local_18 = *(uint *)(DAT_0052e5d8 + 0xd2);
    local_14 = *(uint *)(DAT_0052e5d8 + 0xd6);
    local_10 = *(uint *)(DAT_0052e5d8 + 0xda);
    local_c = *(undefined2 *)(DAT_0052e5d8 + 0xde);
    if (*(char *)(DAT_0052e5d8 + 0x9d9) != '\0') {
      local_2c = *(uint *)(DAT_0052e5d8 + 0xbe) & ~*(uint *)(DAT_0052f752 + 0x546a);
      local_28 = *(uint *)(DAT_0052e5d8 + 0xc2) & ~*(uint *)(DAT_0052f752 + 0x546e);
      local_24 = *(uint *)(DAT_0052e5d8 + 0xc6) & ~*(uint *)(DAT_0052f752 + 0x5472);
      local_20 = *(uint *)(DAT_0052e5d8 + 0xca) & ~*(uint *)(DAT_0052f752 + 0x5476);
      uVar2 = FUN_004f9529(DAT_0052f752,local_8);
      if (uVar2 != 0) {
        puVar1 = (uint *)((short)uVar2 * 0x12 + 0xce + DAT_0052e5d8);
        local_1c = *puVar1;
        local_18 = puVar1[1];
        local_14 = puVar1[2];
        local_10 = puVar1[3];
        local_c = (undefined2)puVar1[4];
      }
    }
    if ((*(char *)(DAT_0052f752 + 0x5f12) != '\0') &&
       (*(int **)(DAT_0052f752 + 0x5f00) != (int *)0x0)) {
      uVar3 = FUN_004df705(local_8,(short *)(**(int **)(DAT_0052f752 + 0x5f00) + 8));
      if ((char)uVar3 != '\0') {
        local_1c = CONCAT22(local_1c._2_2_,1);
        local_18 = local_18 & 0xffff0000;
      }
    }
    if (((short)local_1c == -1) && ((short)local_18 == 0)) {
      local_1c = local_1c & 0xffff0000;
    }
    FUN_004357b9(local_1c,local_18,local_14,local_10,local_c);
  }
  return;
}


