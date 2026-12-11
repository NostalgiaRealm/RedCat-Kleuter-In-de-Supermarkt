
/* ==== FUN_0040fb7e @ 0040fb7e ==== 
 * signature: undefined __stdcall FUN_0040fb7e(int * param_1, byte param_2)
 * body: 0040fb7e-0040fba5
 */

void FUN_0040fb7e(int *param_1,byte param_2)

{
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    FUN_0040fd9e(*(HWND *)(*param_1 + 0x3a),(uint)param_2);
  }
  *(byte *)(*param_1 + 0xd) = param_2;
  return;
}


