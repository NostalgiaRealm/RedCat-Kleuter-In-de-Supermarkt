
/* ==== FUN_0047de53 @ 0047de53 ==== 
 * signature: undefined __stdcall FUN_0047de53(void)
 * body: 0047de53-0047deca
 */

void FUN_0047de53(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
  if ((*piVar1 == 4) && (DAT_00535d06 == 4)) {
    DAT_00535d0a = (undefined4 *)(uint)((int)DAT_00535d0a <= piVar1[1]);
    DAT_00535d02 = DAT_00535d02 + -8;
  }
  else if (DAT_00535d06 == 6) {
    FUN_0047d213(DAT_00535d0a,0x11);
  }
  else if (*piVar1 == 6) {
    FUN_0047d213((undefined4 *)piVar1[1],0x11);
  }
  else {
    FUN_0047daae(*piVar1,(uint *)piVar1[1],0xffffffff,1);
  }
  return;
}


