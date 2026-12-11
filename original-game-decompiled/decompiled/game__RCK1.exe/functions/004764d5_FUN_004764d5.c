
/* ==== FUN_004764d5 @ 004764d5 ==== 
 * signature: undefined __stdcall FUN_004764d5(void)
 * body: 004764d5-00476547
 */

void FUN_004764d5(void)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int local_10;
  int local_c;
  
  local_10 = 4;
  local_c = 0;
  piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  if (*piVar3 == 1) {
    piVar3 = piVar3 + 1;
    iVar1 = FUN_0050506e((uint *)*piVar3);
    pbVar2 = (byte *)FUN_005050ac((uint *)*piVar3);
    local_c = FUN_004ea43d(pbVar2,(int)(pbVar2 + iVar1 + -1));
    FUN_005050d2((uint *)*piVar3);
  }
  FUN_00483e1a(&local_10);
  return;
}


