
/* ==== FUN_00459075 @ 00459075 ==== 
 * signature: undefined __stdcall FUN_00459075(undefined4 * param_1)
 * body: 00459075-004590d5
 */

void FUN_00459075(undefined4 *param_1)

{
  ushort uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = GetAsyncKeyState(0x20);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 2;
  }
  uVar1 = GetAsyncKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x80;
  }
  uVar1 = GetAsyncKeyState(0x10);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 4;
  }
  uVar1 = GetAsyncKeyState(0x1b);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x20;
  }
  return;
}


