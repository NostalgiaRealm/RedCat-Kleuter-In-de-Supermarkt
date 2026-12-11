
/* ==== BrowserNameFromUser @ 10001fc0 ==== 
 * signature: undefined4 __stdcall BrowserNameFromUser(char * param_1)
 * body: 10001fc0-10001ffc
 */

undefined4 BrowserNameFromUser(char *param_1)

{
  INT_PTR IVar1;
  
                    /* 0x1fc0  2  BrowserNameFromUser */
  *param_1 = '\0';
  DAT_10006004 = param_1;
  IVar1 = DialogBoxParamA(DAT_10006000,(LPCSTR)0x65,(HWND)0x0,FUN_10002000,0);
  if ((IVar1 != 0) && (*param_1 != '\0')) {
    return 1;
  }
  return 0;
}


