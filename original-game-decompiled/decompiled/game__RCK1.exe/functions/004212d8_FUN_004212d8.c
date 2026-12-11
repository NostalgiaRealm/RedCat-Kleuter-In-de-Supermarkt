
/* ==== FUN_004212d8 @ 004212d8 ==== 
 * signature: undefined __stdcall FUN_004212d8(undefined4 param_1)
 * body: 004212d8-004213e9
 */

void FUN_004212d8(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1._2_2_ != 0) {
    iVar4 = (short)param_1 * 0x18;
    sVar1 = *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + 6 + *DAT_0052b1c0);
    if (sVar1 != param_1._2_2_) {
      FUN_004214ac(param_1);
      if (sVar1 == 0) {
        FUN_004213ea(param_1);
      }
      else {
        iVar2 = FUN_00417827(param_1);
        *(short *)(iVar2 + 10) = sVar1;
        iVar2 = FUN_00417827(param_1);
        iVar3 = FUN_00417827(CONCAT22(sVar1,(short)param_1));
        *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(iVar3 + 8);
        iVar2 = FUN_00417827(CONCAT22(sVar1,(short)param_1));
        *(short *)(iVar2 + 8) = param_1._2_2_;
        iVar2 = FUN_00417827(param_1);
        if (*(short *)(iVar2 + 8) == 0) {
          *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + 4 + *DAT_0052b1c0) =
               param_1._2_2_;
        }
        else {
          iVar2 = FUN_00417827(CONCAT22(*(short *)(iVar2 + 8),(short)param_1));
          *(short *)(iVar2 + 10) = param_1._2_2_;
        }
      }
      *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + 6 + *DAT_0052b1c0) =
           param_1._2_2_;
    }
  }
  return;
}


