
/* ==== FUN_00440a0e @ 00440a0e ==== 
 * signature: undefined __stdcall FUN_00440a0e(void)
 * body: 00440a0e-00440a49
 */

void FUN_00440a0e(void)

{
  undefined4 *puVar1;
  
  if (DAT_00533af4 == (undefined4 *)0x0) {
    _memset(&DAT_005383a0,0,0x76);
  }
  else {
    puVar1 = (undefined4 *)*DAT_00533af4;
    FUN_004a9151(DAT_00533af4 + 1,&DAT_005383a0,0x76);
    DAT_00533af4 = puVar1;
  }
  return;
}


