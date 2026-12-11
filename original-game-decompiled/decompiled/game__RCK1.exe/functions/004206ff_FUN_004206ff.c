
/* ==== FUN_004206ff @ 004206ff ==== 
 * signature: undefined __stdcall FUN_004206ff(undefined4 param_1)
 * body: 004206ff-0042078f
 */

void FUN_004206ff(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                *DAT_0052b1c0))) {
    iVar1 = FUN_00417827(param_1);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) != '\0')) {
      FUN_00420028(param_1,1);
      iVar2 = FUN_004179d8(iVar1,1);
      if (((iVar2 != 0) && (((*(byte *)(iVar1 + 0xf) & 0x20) != 0 && (*(int *)(iVar1 + 0x10) != 0)))
          ) && ((*(byte *)(iVar1 + 0xf) & 2) == 0)) {
        FUN_004a8cf7(*(int *)(iVar1 + 0x10));
      }
    }
  }
  return;
}


