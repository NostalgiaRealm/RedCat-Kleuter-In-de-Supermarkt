
/* ==== FUN_004bed1b @ 004bed1b ==== 
 * signature: undefined __stdcall FUN_004bed1b(int param_1)
 * body: 004bed1b-004bed3f
 */

void FUN_004bed1b(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)(param_1 + 0x5f20);
  if ((*pbVar1 & 0x20) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004be930(param_1);
  }
  if (iVar2 != 0) {
    *pbVar1 = *pbVar1 & 0xdf;
  }
  return;
}


