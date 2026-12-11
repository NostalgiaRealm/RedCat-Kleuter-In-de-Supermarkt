
/* ==== DllCanUnloadNow @ 10004340 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10004340-1000434e
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x4340  1  DllCanUnloadNow */
  return -(uint)(DAT_10013ef8 != 0) & 0x80040003;
}


