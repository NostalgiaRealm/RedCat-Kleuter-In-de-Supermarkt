
/* ==== FUN_004e0383 @ 004e0383 ==== 
 * signature: HWND __stdcall FUN_004e0383(int param_1, HWND param_2, HDC param_3, short * param_4)
 * body: 004e0383-004e050b
 */

HWND FUN_004e0383(int param_1,HWND param_2,HDC param_3,short *param_4)

{
  POINT Point;
  tagPOINT local_c;
  
  if (param_1 == 0) {
    DAT_00537990 = DAT_00536b00;
    DAT_00537994 = DAT_00536b04;
    if (DAT_0052befc != (HDC)0x0) {
      FUN_004db474(DAT_00537870,DAT_0052befc);
    }
    DAT_005281f4 = DAT_0052bf4c;
    DAT_0052befc = DAT_0052bf50;
    DAT_0052bf4c = (HWND)0x0;
    DAT_0052bf50 = (HDC)0x0;
    FUN_004e006e(DAT_0052bf54);
    if (param_3 != (HDC)0x0) {
      SelectObject(param_3,DAT_0052bf58);
      SetTextAlign(param_3,DAT_0052bf5c);
    }
    DAT_0052bf2c = DAT_0052bf2c + -1;
  }
  else {
    DAT_0052bf2c = DAT_0052bf2c + 1;
    DAT_0052bf5c = SetTextAlign(param_3,0x18);
    DAT_0052bf58 = SelectObject(param_3,DAT_00528180);
    if (param_2 == (HWND)0x0) {
      FUN_004ab7c9(param_3,&local_c);
      local_c.x = local_c.x + param_4[1] + 1;
      local_c.y = local_c.y + *param_4 + 1;
      Point.y = local_c.y;
      Point.x = local_c.x;
      param_2 = WindowFromPoint(Point);
    }
    FUN_004dda4b(&DAT_0052bf54);
    DAT_0052bf50 = DAT_0052befc;
    DAT_0052befc = param_3;
    DAT_0052bf4c = DAT_005281f4;
    DAT_005281f4 = param_2;
    FUN_004e006e(&DAT_00537980);
    DAT_00536b00 = DAT_00537990;
    DAT_00536b04 = DAT_00537994;
    DAT_00537990 = *(undefined4 *)param_4;
    DAT_00537994 = *(undefined4 *)(param_4 + 2);
    FUN_004db1ba(DAT_0052bef4);
    FUN_004d5ff4();
    SetTextAlign(param_3,0x18);
    FUN_004e0347();
  }
  return param_2;
}


