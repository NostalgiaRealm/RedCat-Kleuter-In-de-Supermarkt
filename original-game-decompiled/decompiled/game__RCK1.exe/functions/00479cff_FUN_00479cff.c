
/* ==== FUN_00479cff @ 00479cff ==== 
 * signature: undefined __stdcall FUN_00479cff(short param_1, undefined4 param_2)
 * body: 00479cff-00479df4
 */

void FUN_00479cff(short param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int local_8;
  
  sVar4 = 1;
  if (0 < param_1) {
    do {
      iVar5 = (int)sVar4;
      uVar2 = FUN_00482774((int *)((iVar5 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02
                                  + -8),&local_8);
      if ((char)uVar2 == '\0') {
        FUN_004825bf(7);
        return;
      }
      sVar4 = sVar4 + 1;
      iVar3 = (iVar5 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
      FUN_004834fe(*(int *)(iVar3 + -8),*(uint **)(iVar3 + -4));
      puVar1 = (undefined4 *)((iVar5 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + -8 + DAT_00535d02)
      ;
      *puVar1 = 4;
      puVar1[1] = local_8;
    } while (sVar4 <= param_1);
  }
  FUN_004792c7();
  if (DAT_00535d8a == 0) {
    *(undefined4 *)*DAT_00535d0a = param_2;
  }
  return;
}


