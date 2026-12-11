
/* ==== FUN_004f23ca @ 004f23ca ==== 
 * signature: undefined __stdcall FUN_004f23ca(int * param_1, short param_2, undefined1 * param_3)
 * body: 004f23ca-004f2597
 */

void FUN_004f23ca(int *param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 local_3c [20];
  uint local_28 [2];
  undefined1 local_20 [6];
  undefined2 local_1a;
  undefined1 local_18;
  short local_16;
  uint local_14;
  undefined2 local_10;
  short local_c;
  short local_a;
  short local_6;
  
  if (param_3 == (undefined1 *)0x0) {
    iVar1 = *param_1;
    if (*(short *)(iVar1 + 0x50) == -1) {
      piVar2 = (int *)FUN_004f3cfd(param_1);
      if (piVar2 != (int *)0x0) {
        param_3 = local_3c;
        FUN_004f2cfe((int)param_3,**(int **)(**(int **)(*piVar2 + 0x10) + 4) + 2);
      }
    }
    else {
      local_1a = *(undefined2 *)(iVar1 + 0x4a);
      local_16 = *(short *)(iVar1 + 0x50);
      local_18 = *(undefined1 *)(iVar1 + 0x4c);
      iVar1 = *(int *)(iVar1 + 0x52);
      if (iVar1 == 0) {
        local_14 = 0;
        local_10 = 0;
      }
      else if (*(short *)(iVar1 + 6) < 0) {
        local_14 = *(uint *)(iVar1 + 0x24);
        local_10 = *(undefined2 *)(iVar1 + 0x28);
      }
      else {
        FUN_004dd384(*(uint *)(iVar1 + 0x50),&local_14,local_28);
      }
      param_3 = local_20;
    }
  }
  if (param_2 == 0) {
    DAT_0052c270 = DAT_0052c270 + -1;
    if (DAT_0052c270 == 0) {
      FUN_004d9e1c(DAT_0053731e);
      FUN_004d9e6d(DAT_00537322);
      FUN_004d9def((ushort)DAT_00537320);
      FUN_004df94e(&DAT_00537324);
      FUN_004e006e(DAT_00537338);
    }
  }
  else {
    if (DAT_0052c270 == 0) {
      FUN_004dda4b(&DAT_00537338);
      FUN_004e006e(*(undefined **)(*param_1 + 0x52));
      DAT_0053731e = *(short *)(DAT_00537970 + 0x44);
      DAT_00537322 = *(short *)(DAT_00537970 + 0x4a);
      DAT_00537320 = *(byte *)(DAT_00537970 + 0x46);
      DAT_00537324 = *(undefined4 *)(DAT_0052bef4 + 0xf2);
      DAT_00537328 = *(undefined2 *)(DAT_0052bef4 + 0xf6);
    }
    DAT_0052c270 = DAT_0052c270 + 1;
    FUN_004d9e1c(*(short *)(param_3 + 6));
    FUN_004d9e6d(*(short *)(param_3 + 10));
    FUN_004d9def((ushort)(byte)param_3[8]);
    FUN_004df94e((uint *)(param_3 + 0xc));
    FUN_004d9d0e(&local_c);
    DAT_00537330._2_2_ = local_6 + local_c;
    DAT_00537330._0_2_ = local_a + local_6 + local_c + 1;
    if (DAT_0053733c._2_2_ < DAT_00537330._2_2_) {
      DAT_0053733c._2_2_ = DAT_00537330._2_2_;
    }
    if ((short)DAT_0053733c < (short)DAT_00537330) {
      DAT_0053733c._0_2_ = (short)DAT_00537330;
    }
  }
  return;
}


