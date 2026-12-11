
/* ==== FUN_0047dbfe @ 0047dbfe ==== 
 * signature: undefined __stdcall FUN_0047dbfe(void)
 * body: 0047dbfe-0047dc75
 */

void FUN_0047dbfe(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
  if ((*piVar1 == 4) && (DAT_00535d06 == 4)) {
    DAT_00535d0a = (undefined4 *)(uint)(piVar1[1] < (int)DAT_00535d0a);
    DAT_00535d02 = DAT_00535d02 + -8;
  }
  else if (DAT_00535d06 == 6) {
    FUN_0047d213(DAT_00535d0a,0xc);
  }
  else if (*piVar1 == 6) {
    FUN_0047d213((undefined4 *)piVar1[1],0xc);
  }
  else {
    FUN_0047daae(*piVar1,(uint *)piVar1[1],0xffffffff,0);
  }
  return;
}


