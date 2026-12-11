
/* ==== FUN_004590d6 @ 004590d6 ==== 
 * signature: undefined __stdcall FUN_004590d6(undefined2 * param_1)
 * body: 004590d6-0045916c
 */

void FUN_004590d6(undefined2 *param_1)

{
  tagPOINT local_c;
  
  if (((code *)PTR_FUN_0052b31c == FUN_004590d6) || (DAT_005291a4 != 0)) {
    GetCursorPos(&local_c);
    DAT_00538328._0_2_ = (undefined2)local_c.y;
    DAT_00538328._2_2_ = (undefined2)local_c.x;
    ScreenToClient(*(HWND *)(DAT_0052bef4 + 6),&local_c);
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dc23e(&local_c.x,&local_c.y);
    }
    *param_1 = (undefined2)local_c.y;
    param_1[1] = (undefined2)local_c.x;
  }
  else {
    DAT_005291a4 = 1;
    (*(code *)PTR_FUN_0052b31c)(param_1);
    DAT_005291a4 = 0;
  }
  return;
}


