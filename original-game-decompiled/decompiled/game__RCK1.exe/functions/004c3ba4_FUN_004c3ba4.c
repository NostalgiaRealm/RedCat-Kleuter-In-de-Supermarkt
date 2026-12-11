
/* ==== FUN_004c3ba4 @ 004c3ba4 ==== 
 * signature: undefined __stdcall FUN_004c3ba4(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004c3ba4-004c3d6d
 */

void FUN_004c3ba4(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(DAT_00537970 + 0x68) == 0) ||
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x14), pcVar1 == (code *)0x0)) ||
     (pcVar1 == FUN_004c3d6e)) {
    if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
      if (((-1 < *(short *)(DAT_00537970 + 0x42)) &&
          ((*(int *)(DAT_0052bef4 + 0x126) != 0 && (*(int *)(DAT_0052bef4 + 0x102) == 0)))) &&
         (*(int *)(DAT_0052bef4 + 0x106) == 0)) {
        local_c = *(undefined4 *)param_2;
        local_8 = *(undefined4 *)(param_2 + 2);
        if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
          FUN_004dbe7e((short *)&local_c);
          FUN_004dba79((short *)&param_3);
        }
        iVar3 = FUN_004ca169(param_1);
        FUN_004c9f73(local_c,local_8,param_1,iVar3);
        if (param_1 == 0) {
          FUN_004c3a52((short *)&local_c,(ushort)param_3,(short)param_4);
        }
        else {
          if (param_1 == 1) {
            sVar4 = *(short *)(DAT_0052bef4 + 0x3e);
            sVar2 = 0;
          }
          else if (param_1 == 2) {
            sVar4 = 0xd;
            sVar2 = 1;
          }
          else if (param_1 == 3) {
            sVar4 = 6;
            sVar2 = -1;
          }
          else if (param_1 == 4) {
            sVar4 = 0xd;
            sVar2 = 2;
          }
          else {
            sVar4 = local_8._2_2_;
            sVar2 = local_8._2_2_;
          }
          if (DAT_0052b870 != 0) {
            sVar4 = 0xd;
          }
          FUN_004c39b7(sVar4,sVar2,&local_c,(ushort)param_3,(short)param_4);
        }
        if (DAT_0052b870 != 0) {
          FUN_004c9cf8(CONCAT22((short)((uint)DAT_00537970 >> 0x10),
                                *(undefined2 *)(DAT_00537970 + 0x38)),0);
        }
      }
      if ((*(int *)(DAT_00537970 + 0x5c) != 0) && (*(int *)(DAT_00537970 + 0x60) == 0)) {
        iVar3 = FUN_004d65ef();
        if (iVar3 != 0) {
          FUN_004d67b2((ushort)param_1);
          FUN_004d64b3(CONCAT22(extraout_var,(ushort)(param_1 | 0x60)),param_2);
        }
      }
    }
  }
  else {
    (*pcVar1)(param_1,param_2,(int)(short)param_3,(int)(short)param_4);
  }
  return;
}


