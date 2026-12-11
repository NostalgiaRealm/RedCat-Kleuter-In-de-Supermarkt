
/* ==== FUN_00416c8e @ 00416c8e ==== 
 * signature: undefined __stdcall FUN_00416c8e(undefined4 param_1)
 * body: 00416c8e-00416ce8
 */

void FUN_00416c8e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x154 +
          *DAT_0052b1c0;
  if ((iVar1 != 0) && (param_1._2_2_ <= *(short *)(iVar1 + 0x15c))) {
    FUN_004edbe3(*(uint **)(iVar1 + 0x15e));
    *(undefined4 *)(iVar1 + 0x15e) = 0;
    *(short *)(iVar1 + 0x15c) = 0;
  }
  return;
}


