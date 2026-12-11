
/* ==== FUN_00515aed @ 00515aed ==== 
 * signature: float10 __stdcall FUN_00515aed(void)
 * body: 00515aed-00515b21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00515aed(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_00515bc1();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_0052d260;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_0052d260;
    }
  }
  return fVar2;
}


