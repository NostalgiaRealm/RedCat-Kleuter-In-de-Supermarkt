
/* ==== FUN_004ded3f @ 004ded3f ==== 
 * signature: undefined __stdcall FUN_004ded3f(void)
 * body: 004ded3f-004deda2
 */

void FUN_004ded3f(void)

{
  tagRECT local_1c;
  tagPOINT local_c;
  
  if (DAT_0052bf28 == 0) {
    GetCursorPos(&local_c);
    GetWindowRect(DAT_00538554,&local_1c);
    if ((((local_1c.top <= local_c.y) && (local_c.y < local_1c.bottom)) &&
        (local_1c.left <= local_c.x)) && (local_c.x < local_1c.right)) {
      FUN_004dd280();
      ShowCursor(0);
      DAT_0052bf28 = 1;
    }
  }
  return;
}


