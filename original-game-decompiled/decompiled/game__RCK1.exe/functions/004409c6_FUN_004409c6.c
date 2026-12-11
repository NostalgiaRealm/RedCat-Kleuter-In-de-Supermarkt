
/* ==== FUN_004409c6 @ 004409c6 ==== 
 * signature: undefined __stdcall FUN_004409c6(void)
 * body: 004409c6-00440a0d
 */

void FUN_004409c6(void)

{
  ushort *puVar1;
  
  if (DAT_00538400 != 0) {
    puVar1 = FUN_004a8c7f(0x7a);
    if (puVar1 != (ushort *)0x0) {
      FUN_004a9151(&DAT_005383a0,puVar1 + 2,0x76);
      *(ushort **)puVar1 = DAT_00533af4;
      DAT_00533af4 = puVar1;
      _memset(&DAT_005383a0,0,0x76);
    }
  }
  return;
}


