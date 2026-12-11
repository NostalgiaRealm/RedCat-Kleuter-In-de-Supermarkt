
/* ==== FUN_0040ec02 @ 0040ec02 ==== 
 * signature: bool __stdcall FUN_0040ec02(int param_1)
 * body: 0040ec02-0040ec30
 */

bool FUN_0040ec02(int param_1)

{
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  return (bool)('\x01' - ((*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x100) == 0));
}


