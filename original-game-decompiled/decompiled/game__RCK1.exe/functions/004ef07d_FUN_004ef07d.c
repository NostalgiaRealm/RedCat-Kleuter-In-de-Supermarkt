
/* ==== FUN_004ef07d @ 004ef07d ==== 
 * signature: undefined __stdcall FUN_004ef07d(uint param_1, uint param_2, int * param_3)
 * body: 004ef07d-004ef159
 */

void FUN_004ef07d(uint param_1,uint param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    hWnd = *(HWND *)(*param_3 + 0x42);
    if (hWnd == (HWND)0x0) {
      FUN_004f2598(param_3,1);
      FUN_004f23ca(param_3,1,(undefined1 *)0x0);
      FUN_004f1ff1(param_3,0,FUN_004d8242);
      if ((int)param_1 < 0) {
        param_1 = 0;
      }
      uVar1 = (uint)*(short *)(*param_3 + 0x3c);
      if ((int)uVar1 < (int)param_1) {
        param_1 = uVar1;
      }
      if ((int)param_2 < (int)param_1) {
        param_2 = param_1;
      }
      if ((int)uVar1 < (int)param_2) {
        param_2 = uVar1;
      }
      *(short *)(*param_3 + 0x20) = (short)param_1;
      *(short *)(*param_3 + 0x22) = (short)param_2;
      FUN_004f05f7(param_3);
      FUN_004f1ff1(param_3,1,FUN_004d8242);
      FUN_004f23ca(param_3,0,(undefined1 *)0x0);
      FUN_004f2598(param_3,0);
    }
    else {
      FUN_004eeb23();
      SendMessageA(hWnd,0xb1,param_1 & 0xffff,param_2 & 0xffff);
      SendMessageA(hWnd,0xb7,0,0);
      FUN_004eeca1(param_3,1);
    }
  }
  return;
}


