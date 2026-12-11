
/* ==== FUN_004c39b7 @ 004c39b7 ==== 
 * signature: undefined __stdcall FUN_004c39b7(short param_1, short param_2, undefined4 * param_3, ushort param_4, short param_5)
 * body: 004c39b7-004c3a51
 */

void FUN_004c39b7(short param_1,short param_2,undefined4 *param_3,ushort param_4,short param_5)

{
  short sVar1;
  
  if (*(short *)(DAT_0052bef4 + 0x40) != param_1) {
    *(short *)(DAT_0052bef4 + 0x40) = param_1;
    SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
  }
  sVar1 = FUN_004cceac(*param_3,param_3[1],param_4,param_5,(uint)(param_5 != 0x168));
  if (sVar1 != 0) {
    if (-1 < param_2) {
      FUN_004c73bf(param_2,1);
    }
    if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
      FUN_004db6c1();
    }
    FUN_004d73aa(DAT_0052bef8,DAT_0052b928,(int)sVar1);
  }
  FUN_004cce7b();
  return;
}


