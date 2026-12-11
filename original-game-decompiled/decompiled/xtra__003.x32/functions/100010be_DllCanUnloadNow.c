
/* ==== DllCanUnloadNow @ 100010be ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100010be-100010c2
 * thunk to: FUN_10003ba0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x10be  1  DllCanUnloadNow */
  return (DAT_100133a8 == 0) - 1 & 0x80040003;
}


