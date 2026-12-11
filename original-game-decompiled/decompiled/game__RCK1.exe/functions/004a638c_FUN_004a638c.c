
/* ==== FUN_004a638c @ 004a638c ==== 
 * signature: undefined __stdcall FUN_004a638c(int param_1, uint * param_2, char param_3, char param_4)
 * body: 004a638c-004a6473
 */

void FUN_004a638c(int param_1,uint *param_2,char param_3,char param_4)

{
  char *pcVar1;
  uint *puVar2;
  bool bVar3;
  undefined3 extraout_var;
  ushort uVar4;
  byte bVar5;
  uint local_14 [4];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  if (param_3 != '\0') {
    bVar5 = *(int *)(param_1 + 4) != 0;
    if (*(char *)(param_1 + 0x1e) != '\0') {
      bVar5 = bVar5 | 2;
    }
    if (*(short *)(param_1 + 0x32) != 0) {
      bVar5 = bVar5 | 4;
    }
    if (*(short *)(param_1 + 0x62) != 0) {
      bVar5 = bVar5 | 0x10;
    }
    if (*(short *)(param_1 + 0x4a) != 0) {
      bVar5 = bVar5 | 8;
    }
    local_14[0] = (uint)bVar5;
    bVar3 = FUN_00417a44(param_1 + 0x78);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      local_14[0] = local_14[0] | 0x20;
    }
  }
  uVar4 = 6;
  do {
    pcVar1 = (char *)((short)uVar4 * 0x18 + param_1);
    if ((*pcVar1 != '\0') && ((short)uVar4 < 0x80)) {
      puVar2 = (uint *)((int)local_14 + (int)((short)(uVar4 & 0xffe7) >> 3));
      *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
    }
    if (((param_4 != '\0') && ((pcVar1[0x14] & 0xfU) != 0)) && ((short)uVar4 < 0x80)) {
      puVar2 = (uint *)((int)local_14 + (int)((short)(uVar4 & 0xffe7) >> 3));
      *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x7e);
  *param_2 = local_14[0];
  param_2[1] = local_14[1];
  param_2[2] = local_14[2];
  param_2[3] = local_14[3];
  return;
}


