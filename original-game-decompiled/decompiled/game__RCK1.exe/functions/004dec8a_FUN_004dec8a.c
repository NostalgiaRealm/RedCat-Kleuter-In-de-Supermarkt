
/* ==== FUN_004dec8a @ 004dec8a ==== 
 * signature: undefined __stdcall FUN_004dec8a(short param_1, short param_2)
 * body: 004dec8a-004decc2
 */

void FUN_004dec8a(short param_1,short param_2)

{
  FUN_004db96d(param_1,param_2);
  if (-1 < *(short *)(DAT_00537970 + 0x42)) {
    MoveToEx(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x38),(int)*(short *)(DAT_0052bef4 + 0x36),
             (LPPOINT)0x0);
  }
  return;
}


