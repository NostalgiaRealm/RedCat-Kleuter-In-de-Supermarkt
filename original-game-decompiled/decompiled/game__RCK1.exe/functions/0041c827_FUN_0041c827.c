
/* ==== FUN_0041c827 @ 0041c827 ==== 
 * signature: undefined4 __stdcall FUN_0041c827(short param_1)
 * body: 0041c827-0041c85f
 */

undefined4 FUN_0041c827(short param_1)

{
  short sVar1;
  short *psVar2;
  
  if (DAT_00528664 != (undefined4 *)0x0) {
    psVar2 = (short *)*DAT_00528664 + 1;
    for (sVar1 = *(short *)*DAT_00528664; 0 < sVar1; sVar1 = sVar1 + -1) {
      if (*psVar2 == param_1) {
        return *(undefined4 *)(psVar2 + 1);
      }
      psVar2 = psVar2 + 3;
    }
  }
  return 0;
}


