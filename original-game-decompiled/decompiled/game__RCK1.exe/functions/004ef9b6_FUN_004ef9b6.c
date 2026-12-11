
/* ==== FUN_004ef9b6 @ 004ef9b6 ==== 
 * signature: undefined __stdcall FUN_004ef9b6(int * param_1)
 * body: 004ef9b6-004ef9fc
 */

void FUN_004ef9b6(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    if (*(HWND *)(iVar1 + 0x42) == (HWND)0x0) {
      if (*(int *)(iVar1 + 0x3e) != 0) {
        FUN_004ef554(param_1,8,1);
      }
    }
    else {
      SendMessageA(*(HWND *)(iVar1 + 0x42),0xc2,0,0x5280ec);
      FUN_004eeca1(param_1,1);
    }
  }
  return;
}


