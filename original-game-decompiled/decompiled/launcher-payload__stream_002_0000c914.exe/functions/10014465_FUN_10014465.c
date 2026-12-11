
/* ==== FUN_10014465 @ 10014465 ==== 
 * signature: undefined __stdcall FUN_10014465(void)
 * body: 10014465-100144a6
 */

void FUN_10014465(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  while( true ) {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) break;
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return;
}


