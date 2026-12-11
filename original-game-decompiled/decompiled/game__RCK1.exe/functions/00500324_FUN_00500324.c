
/* ==== FUN_00500324 @ 00500324 ==== 
 * signature: undefined __stdcall FUN_00500324(void)
 * body: 00500324-00500350
 */

void FUN_00500324(void)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(DAT_00538554);
  if (BVar1 == 0) {
    BringWindowToTop(DAT_00538554);
  }
  else {
    ShowWindow(DAT_00538554,1);
  }
  return;
}


