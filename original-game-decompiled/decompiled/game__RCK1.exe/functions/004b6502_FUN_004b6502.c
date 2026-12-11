
/* ==== FUN_004b6502 @ 004b6502 ==== 
 * signature: int __stdcall FUN_004b6502(int * param_1)
 * body: 004b6502-004b650f
 */

int FUN_004b6502(int *param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  return DVar1 - *param_1;
}


