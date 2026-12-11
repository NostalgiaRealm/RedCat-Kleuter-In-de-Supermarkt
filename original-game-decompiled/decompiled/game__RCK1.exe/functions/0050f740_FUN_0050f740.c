
/* ==== FUN_0050f740 @ 0050f740 ==== 
 * signature: undefined4 __fastcall FUN_0050f740(LPCSTR param_1, int param_2)
 * body: 0050f740-0050f7ab
 */

undefined4 __fastcall FUN_0050f740(LPCSTR param_1,int param_2)

{
  int iVar1;
  uint uType;
  
  uType = 2 - (param_2 == 0) | 0x2110;
  MessageBeep(0);
  while( true ) {
    iVar1 = MessageBoxA((HWND)0x0,param_1,"SmartHeap Library",uType);
    switch(iVar1) {
    case 1:
    case 5:
      return 0;
    case 2:
    case 3:
                    /* WARNING: Subroutine does not return */
      _abort();
    case 4:
      return 1;
    }
    if ((uType & 0x2000) == 0) break;
    uType = uType & 0xffffdfef | 0x1010;
  }
  return 0;
}


