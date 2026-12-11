
/* ==== FUN_004a5b1e @ 004a5b1e ==== 
 * signature: bool __stdcall FUN_004a5b1e(void)
 * body: 004a5b1e-004a5b5a
 */

bool FUN_004a5b1e(void)

{
  undefined1 uVar1;
  
  if (DAT_00535e1c != '\0') {
    if ((*(char *)(DAT_0052e5d8 + 0x9db) == '\0') || (0 < *(short *)(DAT_0052e5d8 + 0x8a))) {
      FUN_004a62ee();
    }
    return *(char *)(DAT_0052e5d8 + 0x9db) == '\0';
  }
  uVar1 = FUN_0043c955();
  return (bool)uVar1;
}


