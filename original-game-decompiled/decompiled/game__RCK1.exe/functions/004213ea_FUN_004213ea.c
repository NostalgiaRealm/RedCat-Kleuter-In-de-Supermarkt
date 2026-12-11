
/* ==== FUN_004213ea @ 004213ea ==== 
 * signature: undefined __stdcall FUN_004213ea(undefined4 param_1)
 * body: 004213ea-004214ab
 */

void FUN_004213ea(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (param_1._2_2_ != 0) {
    iVar3 = (short)param_1 * 0x18;
    if (*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar3) * 0x168 + 2 + *DAT_0052b1c0) !=
        param_1._2_2_) {
      FUN_004214ac(param_1);
      iVar2 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar3) * 0x168 + *DAT_0052b1c0;
      sVar1 = *(short *)(iVar2 + 2);
      if (sVar1 == 0) {
        *(short *)(iVar2 + 4) = param_1._2_2_;
      }
      else {
        iVar2 = FUN_00417827(CONCAT22(sVar1,(short)param_1));
        *(short *)(iVar2 + 10) = param_1._2_2_;
      }
      iVar2 = FUN_00417827(param_1);
      *(short *)(iVar2 + 8) = sVar1;
      *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar3) * 0x168 + 2 + *DAT_0052b1c0) =
           param_1._2_2_;
    }
  }
  return;
}


