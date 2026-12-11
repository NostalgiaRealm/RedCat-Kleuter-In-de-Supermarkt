
/* ==== FUN_004ff75d @ 004ff75d ==== 
 * signature: HWND __stdcall FUN_004ff75d(LONG param_1, LONG param_2)
 * body: 004ff75d-004ff7b7
 */

HWND FUN_004ff75d(LONG param_1,LONG param_2)

{
  int iVar1;
  HWND hWnd;
  POINT pt;
  BOOL BVar2;
  tagRECT local_14;
  
  iVar1 = *DAT_00538784;
  do {
    if (iVar1 == 0) {
      return (HWND)0x0;
    }
    if (*(char *)(iVar1 + 0x6e) == '\x01') {
      hWnd = *(HWND *)(**(int **)(iVar1 + 0x82) + 0x10);
      GetWindowRect(hWnd,&local_14);
      pt.y = param_2;
      pt.x = param_1;
      BVar2 = PtInRect(&local_14,pt);
      if (BVar2 != 0) {
        return hWnd;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x90);
  } while( true );
}


