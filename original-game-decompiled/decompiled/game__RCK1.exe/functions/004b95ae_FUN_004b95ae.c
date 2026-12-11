
/* ==== FUN_004b95ae @ 004b95ae ==== 
 * signature: undefined __stdcall FUN_004b95ae(ushort param_1)
 * body: 004b95ae-004b95eb
 */

void FUN_004b95ae(ushort param_1)

{
  int iVar1;
  uint local_10 [2];
  int local_8;
  
  iVar1 = FUN_004b9508(&param_1,local_10);
  FUN_004df79e(local_10);
  if (iVar1 != 0) {
    FUN_004dda4b(&local_8);
    *(int *)(local_8 + 0x54) = (int)(short)param_1;
  }
  return;
}


