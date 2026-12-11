
/* ==== FUN_00416007 @ 00416007 ==== 
 * signature: undefined __stdcall FUN_00416007(undefined4 param_1)
 * body: 00416007-004160a8
 */

void FUN_00416007(int param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = **(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + (short)param_1 * 0x18) * 0x168 + -0x14c
                    + *DAT_0052b1c0);
  if ((0xffff < param_1) && ((int)param_1._2_2_ < *(int *)(iVar3 + 8))) {
    FUN_004214ac(param_1);
    psVar1 = (short *)(iVar3 + 0x1c + param_1._2_2_ * 2);
    sVar2 = *psVar1;
    if (0 < sVar2) {
      *psVar1 = 0;
      iVar4 = sVar2 * 0x40 +
              *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + (short)param_1 * 0x18) * 0x168 +
                       -0x154 + *DAT_0052b1c0);
      *(undefined1 *)(iVar4 + 0xe) = 0;
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar3 + 0x18);
      *(short *)(iVar3 + 0x18) = sVar2;
      FUN_0041778a((short)param_1);
    }
  }
  return;
}


