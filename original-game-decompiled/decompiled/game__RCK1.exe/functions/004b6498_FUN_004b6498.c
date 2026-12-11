
/* ==== FUN_004b6498 @ 004b6498 ==== 
 * signature: bool __stdcall FUN_004b6498(int * param_1)
 * body: 004b6498-004b64b7
 */

bool FUN_004b6498(int *param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  uVar1 = param_1[1];
  DVar2 = timeGetTime();
  return uVar1 < DVar2 - *param_1;
}


