
/* ==== FUN_004d91e1 @ 004d91e1 ==== 
 * signature: undefined __stdcall FUN_004d91e1(short param_1, short param_2)
 * body: 004d91e1-004d9283
 */

void FUN_004d91e1(short param_1,short param_2)

{
  short sVar1;
  
  if (*(short *)(DAT_0052bef4 + 0x40) != param_1) {
    *(short *)(DAT_0052bef4 + 0x40) = param_1;
    SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
  }
  sVar1 = FUN_004cd069();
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


