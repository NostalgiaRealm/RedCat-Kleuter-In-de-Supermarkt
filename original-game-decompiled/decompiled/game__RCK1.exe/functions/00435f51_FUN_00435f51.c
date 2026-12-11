
/* ==== FUN_00435f51 @ 00435f51 ==== 
 * signature: undefined __stdcall FUN_00435f51(short * param_1)
 * body: 00435f51-00436003
 */

void FUN_00435f51(short *param_1)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = DAT_0052df8e;
  local_8 = DAT_0052df92;
  if (DAT_00532b38 != '\0') {
    piVar3 = (int *)FUN_00429da7();
    if (piVar3 != (int *)0x0) {
      local_c = *(undefined4 *)(*piVar3 + 0x22);
      local_8 = *(undefined4 *)(*piVar3 + 0x26);
    }
  }
  bVar1 = FUN_004dd835(&local_c,param_1);
  if (!bVar1) {
    sVar4 = param_1[3] - param_1[1];
    if (sVar4 <= (short)(local_8._2_2_ - local_c._2_2_)) {
      sVar2 = (short)(((int)(short)(local_8._2_2_ - local_c._2_2_) - (int)sVar4) / 2) +
              local_c._2_2_;
      param_1[1] = sVar2;
      param_1[3] = sVar2 + sVar4;
    }
    sVar4 = param_1[2] - *param_1;
    if (sVar4 <= (short)((short)local_8 - (short)local_c)) {
      local_c._0_2_ =
           (short)(((int)(short)((short)local_8 - (short)local_c) - (int)sVar4) / 2) +
           (short)local_c;
      *param_1 = (short)local_c;
      param_1[2] = (short)local_c + sVar4;
    }
  }
  return;
}


