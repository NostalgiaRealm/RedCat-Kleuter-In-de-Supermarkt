
/* ==== FUN_004c0c6e @ 004c0c6e ==== 
 * signature: undefined4 __stdcall FUN_004c0c6e(void)
 * body: 004c0c6e-004c0cb5
 */

undefined4 FUN_004c0c6e(void)

{
  short sVar1;
  short sStack_2;
  
  if (*(int **)(DAT_0052e5d8 + 0x38) != (int *)0x0) {
    sVar1 = 1;
    do {
      sStack_2 = (short)((uint)*(undefined4 *)
                                (sVar1 * 0x10 + -0xc + **(int **)(DAT_0052e5d8 + 0x38)) >> 0x10);
      if ((sStack_2 != 0) && (sStack_2 != -1)) {
        return 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 9);
  }
  return 1;
}


