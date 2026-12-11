
/* ==== FUN_004b64b8 @ 004b64b8 ==== 
 * signature: undefined __stdcall FUN_004b64b8(DWORD * param_1, DWORD param_2)
 * body: 004b64b8-004b64cc
 */

void FUN_004b64b8(DWORD *param_1,DWORD param_2)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *param_1 = DVar1;
  param_1[1] = param_2;
  return;
}


