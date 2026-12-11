
/* ==== FUN_0040f33f @ 0040f33f ==== 
 * signature: undefined __stdcall FUN_0040f33f(int * param_1, WORD param_2)
 * body: 0040f33f-0040f35b
 */

void FUN_0040f33f(int *param_1,WORD param_2)

{
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    SetWindowWord(*(HWND *)(*param_1 + 0x3a),0,param_2);
  }
  return;
}


