
/* ==== FUN_00406f0b @ 00406f0b ==== 
 * signature: undefined __stdcall FUN_00406f0b(int * param_1)
 * body: 00406f0b-0040701b
 */

void FUN_00406f0b(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  short sVar6;
  uint local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    bVar4 = *(byte *)(*param_1 + 1) & 0x3f;
    local_14 = *(undefined4 *)param_1[2];
    local_10 = ((undefined4 *)param_1[2])[1];
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    if (*(char *)(iVar1 + 0x21) == '\0') {
      local_c = *(undefined4 *)(iVar1 + 0x10);
      local_8 = *(undefined4 *)(iVar1 + 0x14);
    }
    else {
      local_c._0_2_ = (short)uVar2;
      local_c._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
      local_8._2_2_ = (undefined2)((uint)*(undefined4 *)(iVar1 + 0x14) >> 0x10);
      if (*(char *)(iVar1 + 0x21) == '\x01') {
        local_c._0_2_ = (short)local_c + *(short *)(iVar1 + 0x22);
        local_8 = CONCAT22(local_8._2_2_,*(short *)(iVar1 + 0x26) + (short)local_c);
        FUN_004fbe4b(iVar1,&local_14);
        local_10 = CONCAT22(local_10._2_2_ + -0x10,(undefined2)local_10);
      }
      else {
        local_c._0_2_ = (short)local_c + *(short *)(iVar1 + 0x22);
        local_8 = CONCAT22(local_8._2_2_,*(short *)(iVar1 + 0x26) + (short)local_c);
      }
    }
    if (bVar4 == 0x20) {
      sVar6 = 0x20;
      FUN_00406a1c((ushort)*(byte *)(*param_1 + 0x15));
    }
    else {
      sVar6 = 1;
      if (bVar4 != 0x24) {
        FUN_004dd9aa((undefined2 *)local_1c);
        FUN_004df94e((uint *)(iVar1 + 0x2c));
        sVar6 = 1;
        FUN_004d81ce((short *)&local_14);
        FUN_004df94e(local_1c);
      }
    }
    if (*(uint **)(iVar1 + 0x38) != (uint *)0x0) {
      iVar3 = FUN_0050506e(*(uint **)(iVar1 + 0x38));
      if (iVar3 != 0) {
        puVar5 = &local_14;
        iVar3 = FUN_004ad936();
        FUN_0040aa7a(*(uint **)(iVar1 + 0x3c),*(uint *)(iVar1 + 0x28),(int *)0x0,&local_c,
                     *(int **)(iVar3 + 2),puVar5,sVar6);
      }
    }
  }
  return;
}


