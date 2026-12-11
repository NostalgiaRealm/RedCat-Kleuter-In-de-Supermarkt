
/* ==== FUN_004ff5cc @ 004ff5cc ==== 
 * signature: bool __stdcall FUN_004ff5cc(int param_1)
 * body: 004ff5cc-004ff608
 */

bool FUN_004ff5cc(int param_1)

{
  DAT_0052c418 = DAT_0052c418 + 1;
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  DAT_0052c418 = DAT_0052c418 + -1;
  return (bool)('\x01' - ((*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x100) == 0));
}


