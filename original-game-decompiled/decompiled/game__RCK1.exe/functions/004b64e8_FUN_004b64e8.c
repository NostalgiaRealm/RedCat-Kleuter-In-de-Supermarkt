
/* ==== FUN_004b64e8 @ 004b64e8 ==== 
 * signature: int __stdcall FUN_004b64e8(int * param_1)
 * body: 004b64e8-004b6501
 */

int FUN_004b64e8(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = timeGetTime();
  iVar1 = *param_1;
  FUN_004b64db(param_1);
  return DVar2 - iVar1;
}


