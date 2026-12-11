
/* ==== FUN_00428201 @ 00428201 ==== 
 * signature: undefined __stdcall FUN_00428201(undefined4 * param_1, int param_2, char param_3, char param_4)
 * body: 00428201-0042835a
 */

void FUN_00428201(undefined4 *param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (param_3 != '\0') {
    FUN_005048ea(param_1,s_2244444_00528764,0x18,0x18);
  }
  iVar1 = param_2 + -0x18;
  if (param_4 == '\0') {
    if (0xccb < iVar1 / 0x14) {
      puVar6 = param_1 + 0x3ffd;
      iVar4 = iVar1 / 0x14 + -0xccb;
      local_8 = (undefined4 *)0xfff0;
      if (-1 < iVar4) {
        sVar5 = iVar4 * 0x14;
        local_c = param_1;
        do {
          local_c = local_c + 0x4000;
          if ((int)sVar5 < (int)local_8) {
            local_8 = (undefined4 *)sVar5;
          }
          sVar5 = sVar5 - 0xfff0;
          FID_conflict__memcpy(puVar6,local_c,(size_t)local_8);
          puVar6 = puVar6 + 0x3ffc;
        } while (-1 < (int)sVar5);
      }
    }
    if (param_3 != '\0') {
      FUN_005048ea(param_1 + 6,s_444224_0052875c,0x14,iVar1);
    }
  }
  else {
    if (param_3 != '\0') {
      FUN_005048ea(param_1 + 6,s_444224_0052875c,0x14,iVar1);
    }
    if (0xccb < iVar1 / 0x14) {
      iVar2 = ((iVar1 / 0x14 + -0xccb) / 0xccc) * 0xccc;
      iVar4 = iVar2 + 0xccb;
      local_8 = param_1 + iVar4 * 5 + 6;
      if (0xcca < iVar4) {
        uVar3 = (iVar2 + 0xcccU) / 0xccc;
        sVar5 = iVar1 + iVar4 * -0x14;
        puVar6 = param_1 + (iVar2 / 0xccc) * 0x4000 + 0x4000;
        do {
          FID_conflict__memcpy(puVar6,local_8,sVar5);
          local_8 = local_8 + -0x3ffc;
          uVar3 = uVar3 - 1;
          sVar5 = 0xfff0;
          puVar6 = puVar6 + -0x4000;
        } while (uVar3 != 0);
      }
    }
  }
  return;
}


