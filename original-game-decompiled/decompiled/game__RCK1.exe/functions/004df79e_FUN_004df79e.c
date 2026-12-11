
/* ==== FUN_004df79e @ 004df79e ==== 
 * signature: undefined __stdcall FUN_004df79e(uint * param_1)
 * body: 004df79e-004df94d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df79e(uint *param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int local_10;
  uint local_c;
  undefined2 uStack_8;
  
  if ((*DAT_0052bef4 & 2) == 0) {
    FUN_004dd3eb(*(uint *)(&DAT_005268f0 +
                          (uint)(ushort)(((*param_1 & 0x80000000) == 0) - 1 & 2 |
                                         (ushort)((param_1[1] & 0x8000) != 0) |
                                        ((*param_1 & 0x8000) == 0) - 1 & 4) * 4));
  }
  else {
    if (*(int *)(DAT_00537970 + 0x5c) != 0) {
      FUN_004d64e9(0x1b,param_1);
    }
    if (((*(short *)(DAT_00537970 + 0x2a) != (short)*param_1) ||
        (*(short *)((int)param_1 + 2) != *(short *)(DAT_00537970 + 0x2c))) ||
       ((short)param_1[1] != *(short *)(DAT_00537970 + 0x2e))) {
      if (((*DAT_005385b0 == 0) || ((DAT_0052bdb4 == 0 && (_DAT_0052bedc == 0)))) ||
         (8 < DAT_0052bf08)) {
        local_c = *param_1;
        uStack_8 = (undefined2)param_1[1];
      }
      else {
        local_10 = FUN_0042b080((ushort *)param_1);
        *(int *)(DAT_00537970 + 0x54) = local_10;
        FUN_004ce557((int *)0x0,(undefined4 *)0x0);
        FUN_0042b0f9((ushort)local_10,&local_c);
      }
      puVar1 = (undefined2 *)(DAT_00537970 + 0x2e);
      *(uint *)(DAT_00537970 + 0x2a) = local_c;
      *puVar1 = uStack_8;
      if (DAT_0052bef4[0x12e] == 1) {
        FUN_004dd32b(&local_c);
      }
      pbVar2 = DAT_0052bef4 + 0xfc;
      *(uint *)(DAT_0052bef4 + 0xf8) = local_c;
      *(undefined2 *)pbVar2 = uStack_8;
      if (((DAT_0052bdb4 == 0) && (_DAT_0052bedc == 0)) || (8 < DAT_0052bf08)) {
        uVar3 = FUN_004dd2ba((ushort *)&local_c);
      }
      else {
        uVar3 = FUN_004df772((short)local_10);
      }
      *(uint *)(DAT_0052bef4 + 0x11e) = uVar3;
      if ((*(int **)(DAT_00537970 + 0x3a) != (int *)0x0) &&
         ((DAT_0052b498 == DAT_0052bef8 || (DAT_00537acc != 0)))) {
        FUN_004c7514(**(int **)(DAT_00537970 + 0x3a));
      }
    }
  }
  return;
}


