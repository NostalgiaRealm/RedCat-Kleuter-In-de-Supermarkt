
/* ==== FUN_0042ba31 @ 0042ba31 ==== 
 * signature: short __stdcall FUN_0042ba31(int * param_1)
 * body: 0042ba31-0042ba72
 */

short FUN_0042ba31(int *param_1)

{
  short sVar1;
  LRESULT LVar2;
  
  sVar1 = 0;
  if (param_1 != (int *)0x0) {
    sVar1 = *(short *)(*param_1 + 0x12);
    if (*(int *)(*param_1 + 0x18) == 3) {
      LVar2 = SendMessageA(*(HWND *)(*param_1 + 0x124),0x147,0,0);
      if (LVar2 == -1) {
        sVar1 = 0;
      }
      else {
        sVar1 = (short)LVar2 + 1;
      }
    }
  }
  return sVar1;
}


