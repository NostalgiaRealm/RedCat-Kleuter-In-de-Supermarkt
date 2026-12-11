
/* ==== FUN_0045882c @ 0045882c ==== 
 * signature: undefined4 __stdcall FUN_0045882c(void)
 * body: 0045882c-0045885f
 */

undefined4 FUN_0045882c(void)

{
  SHORT SVar1;
  
  SVar1 = GetAsyncKeyState(1);
  if ((SVar1 == 0) && (SVar1 = GetAsyncKeyState(2), SVar1 == 0)) {
    DAT_00538324 = DAT_00538324 | 0x80;
    return 0;
  }
  DAT_00538324 = DAT_00538324 & 0xff7f;
  return 1;
}


