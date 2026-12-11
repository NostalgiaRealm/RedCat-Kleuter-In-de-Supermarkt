
/* ==== FUN_004140b3 @ 004140b3 ==== 
 * signature: undefined __stdcall FUN_004140b3(int * param_1)
 * body: 004140b3-004140ce
 */

void FUN_004140b3(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  FUN_00418988(param_1);
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + 0x2a) = 0;
  pbVar1 = (byte *)(iVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


