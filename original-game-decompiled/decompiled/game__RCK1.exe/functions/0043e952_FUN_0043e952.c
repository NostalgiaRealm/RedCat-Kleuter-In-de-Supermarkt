
/* ==== FUN_0043e952 @ 0043e952 ==== 
 * signature: undefined __stdcall FUN_0043e952(void)
 * body: 0043e952-0043e975
 */

void FUN_0043e952(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(short *)(DAT_00533aa0 + 4) != 0) {
    do {
      FUN_0043ed46(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(DAT_00533aa0 + 4));
  }
  return;
}


