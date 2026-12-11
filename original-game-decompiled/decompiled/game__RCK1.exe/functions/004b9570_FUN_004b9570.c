
/* ==== FUN_004b9570 @ 004b9570 ==== 
 * signature: undefined __stdcall FUN_004b9570(ushort param_1)
 * body: 004b9570-004b95ad
 */

void FUN_004b9570(ushort param_1)

{
  int iVar1;
  uint local_10 [2];
  int local_8;
  
  iVar1 = FUN_004b9508(&param_1,local_10);
  FUN_004df94e(local_10);
  if (iVar1 != 0) {
    FUN_004dda4b(&local_8);
    *(int *)(local_8 + 0x50) = (int)(short)param_1;
  }
  return;
}


