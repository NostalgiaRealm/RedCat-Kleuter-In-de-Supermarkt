
/* ==== FUN_0040d18f @ 0040d18f ==== 
 * signature: bool __stdcall FUN_0040d18f(HINSTANCE param_1, uint param_2)
 * body: 0040d18f-0040d2d7
 */

bool FUN_0040d18f(HINSTANCE param_1,uint param_2)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  short sVar4;
  WNDCLASSA local_2c;
  
  sVar4 = 0x100;
  FUN_0040c802(param_1);
  do {
    BVar2 = SetMessageQueue((int)sVar4);
    if (BVar2 != 0) goto LAB_0040d1db;
    sVar4 = sVar4 + -0x10;
  } while (8 < sVar4);
  BVar2 = SetMessageQueue(8);
  if (BVar2 == 0) {
    bVar1 = false;
  }
  else {
LAB_0040d1db:
    iVar3 = FUN_0043ccca();
    bVar1 = false;
    if (iVar3 != 0) {
      local_2c.style = 0;
      local_2c.cbClsExtra = 0;
      local_2c.cbWndExtra = 0;
      local_2c.lpfnWndProc = FUN_0040dbe7;
      local_2c.hInstance = param_1;
      local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
      local_2c.hbrBackground = (HBRUSH)0x6;
      local_2c.hIcon = LoadIconA(param_1,s_APPICON_005282e8);
      local_2c.lpszMenuName = (LPCSTR)0x0;
      local_2c.lpszClassName = s_ASIMainWndClass_0052829c;
      RegisterClassA(&local_2c);
      local_2c.hIcon = (HICON)0x0;
      local_2c.style = param_2 | 0x20;
      local_2c.lpszMenuName = (LPCSTR)0x0;
      local_2c.lpfnWndProc = FUN_0040eb45;
      local_2c.cbWndExtra = 0x28;
      local_2c.hbrBackground = GetStockObject(5);
      local_2c.lpszClassName = s_ASISubWndClass_0052828c;
      RegisterClassA(&local_2c);
      local_2c.lpfnWndProc = FUN_0040eb5f;
      local_2c.hbrBackground = (HBRUSH)0x10;
      local_2c.lpszClassName = s_MMDialogWndClass_005282d4;
      RegisterClassA(&local_2c);
      FUN_004597c3(1,5,0);
      FUN_004597c3(1,0xc,5);
      FUN_004597c3(1,0x13,1);
      FUN_004597c3(1,0x14,1);
      FUN_004597c3(1,0x18,0);
      FUN_004597c3(1,0x1e,1);
      bVar1 = true;
      DAT_0052e24c = 0;
    }
  }
  return bVar1;
}


