
/* ==== IsAdmin @ 10001c9d ==== 
 * signature: undefined4 __stdcall IsAdmin(void)
 * body: 10001c9d-10001cbb
 */

undefined4 IsAdmin(void)

{
  SC_HANDLE hSCObject;
  
                    /* 0x1c9d  3  IsAdmin */
  hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xe0000000);
  if (hSCObject == (SC_HANDLE)0x0) {
    return 0;
  }
  CloseServiceHandle(hSCObject);
  return 1;
}


