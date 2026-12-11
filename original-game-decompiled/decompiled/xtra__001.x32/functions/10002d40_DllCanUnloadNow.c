
/* ==== DllCanUnloadNow @ 10002d40 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002d40-10002d4e
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2d40  1  DllCanUnloadNow */
  return -(uint)(DAT_10009e54 != 0) & 0x80040003;
}


