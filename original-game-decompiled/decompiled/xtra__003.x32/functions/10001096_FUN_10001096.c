
/* ==== FUN_10001096 @ 10001096 ==== 
 * signature: undefined __cdecl FUN_10001096(LPCSTR param_1)
 * body: 10001096-1000109a
 */

void __cdecl FUN_10001096(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_100133b4;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


