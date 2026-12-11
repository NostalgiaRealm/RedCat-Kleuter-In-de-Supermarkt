
/* ==== FUN_004326f6 @ 004326f6 ==== 
 * signature: undefined __stdcall FUN_004326f6(short param_1, undefined2 param_2, int param_3, int param_4, int * param_5, short * param_6)
 * body: 004326f6-004327fe
 */

void FUN_004326f6(short param_1,undefined2 param_2,int param_3,int param_4,int *param_5,
                 short *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1 * 0x14 + 0x5526 + param_4);
  local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
  if (local_8._2_2_ != 0) {
    local_8._0_2_ = (short)uVar1;
    if ((param_6[1] == 0) || ((*param_6 == (short)local_8 && (local_8._2_2_ == param_6[1])))) {
      *(undefined2 *)(param_5 + 6) = param_2;
      param_5[1] = param_3;
      param_5[4] = param_4;
      param_5[5] = 0x10;
      *(short *)((int)param_5 + 0x1a) = param_1;
      param_5[3] = 0;
      *param_5 = param_1 * 0x18 + param_4 + 0xfa8;
      if (0 < (short)local_8) {
        if ((((short)local_8 <= *(short *)(*(int *)*DAT_0052e5d8 + 8)) && (0 < local_8._2_2_)) &&
           (local_8._2_2_ <=
            *(short *)(*(short *)((short)local_8 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                      *DAT_0052b1c0))) {
          iVar2 = FUN_00417827(uVar1);
          param_5[3] = iVar2;
        }
      }
      param_5[8] = param_1 * 0x14 + param_4 + 0x5522;
      param_5[2] = param_4 + param_1 * 8 + 0x1b48;
      FUN_0043234f(param_5);
    }
    else {
      uVar1 = FUN_004169b7(0);
    }
  }
  local_8 = uVar1;
  *(undefined4 *)param_6 = local_8;
  return;
}


