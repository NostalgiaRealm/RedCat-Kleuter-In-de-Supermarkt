
/* ==== FUN_0047d80c @ 0047d80c ==== 
 * signature: undefined __stdcall FUN_0047d80c(void)
 * body: 0047d80c-0047d8b6
 */

void FUN_0047d80c(void)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *(int *)(*DAT_00535cfa + DAT_00535d02 + -8);
  puVar2 = *(uint **)(*DAT_00535cfa + DAT_00535d02 + -4);
  if ((iVar1 != 4) || (DAT_00535d06 != 4)) {
    if (DAT_00535d06 == 6) {
      FUN_0047d213(DAT_00535d0a,0x13);
      return;
    }
    if (iVar1 == 6) {
      FUN_0047d213(puVar2,0x13);
      return;
    }
    FUN_004834fe(iVar1,puVar2);
    FUN_004834fe(DAT_00535d06,DAT_00535d0a);
    DAT_00535d06 = 4;
  }
  if ((puVar2 == (uint *)0x0) && (DAT_00535d0a == (uint *)0x0)) {
    DAT_00535d0a = (uint *)0x0;
  }
  else {
    DAT_00535d0a = (uint *)0x1;
  }
  DAT_00535d02 = DAT_00535d02 + -8;
  return;
}


