
/* ==== FUN_004214ac @ 004214ac ==== 
 * signature: undefined __stdcall FUN_004214ac(undefined4 param_1)
 * body: 004214ac-00421620
 */

void FUN_004214ac(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  if (0 < (short)param_1) {
    if (((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8)) && (0xffff < param_1)) {
      iVar4 = (short)param_1 * 0x18;
      iVar2 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + *DAT_0052b1c0;
      if (param_1._2_2_ <= *(short *)(iVar2 + 0xe)) {
        if (*(short *)(iVar2 + 6) == param_1._2_2_) {
          *(undefined2 *)(iVar2 + 6) = 0;
        }
        iVar2 = FUN_00417827(param_1);
        if (*(short *)(iVar2 + 10) == 0) {
          psVar1 = (short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + 2 +
                            *DAT_0052b1c0);
          if (*psVar1 == param_1._2_2_) {
            iVar2 = FUN_00417827(param_1);
            *psVar1 = *(short *)(iVar2 + 8);
          }
        }
        else {
          iVar2 = FUN_00417827(param_1);
          local_8 = CONCAT22(*(undefined2 *)(iVar2 + 10),(short)param_1);
          iVar2 = FUN_00417827(local_8);
          iVar3 = FUN_00417827(param_1);
          *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(iVar3 + 8);
        }
        iVar2 = FUN_00417827(param_1);
        if (*(short *)(iVar2 + 8) == 0) {
          psVar1 = (short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + 4 +
                            *DAT_0052b1c0);
          if (*psVar1 == param_1._2_2_) {
            iVar2 = FUN_00417827(param_1);
            *psVar1 = *(short *)(iVar2 + 10);
          }
        }
        else {
          iVar2 = FUN_00417827(param_1);
          local_8 = CONCAT22(*(undefined2 *)(iVar2 + 8),(short)param_1);
          iVar2 = FUN_00417827(local_8);
          iVar4 = FUN_00417827(param_1);
          *(undefined2 *)(iVar2 + 10) = *(undefined2 *)(iVar4 + 10);
        }
        iVar2 = FUN_00417827(param_1);
        *(undefined2 *)(iVar2 + 10) = 0;
        iVar2 = FUN_00417827(param_1);
        *(undefined2 *)(iVar2 + 8) = 0;
      }
    }
  }
  return;
}


