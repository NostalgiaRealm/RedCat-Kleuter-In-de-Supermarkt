
/* ==== FUN_004d6249 @ 004d6249 ==== 
 * signature: undefined __stdcall FUN_004d6249(void)
 * body: 004d6249-004d625d
 */

void FUN_004d6249(void)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  lParam = 0;
  lpfn = FUN_004d6222;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  return;
}


