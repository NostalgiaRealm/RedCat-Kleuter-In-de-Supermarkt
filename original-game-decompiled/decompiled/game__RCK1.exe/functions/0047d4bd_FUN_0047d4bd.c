
/* ==== FUN_0047d4bd @ 0047d4bd ==== 
 * signature: undefined __stdcall FUN_0047d4bd(void)
 * body: 0047d4bd-0047d503
 */

void FUN_0047d4bd(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
  if ((*piVar1 == 4) && (DAT_00535d06 == 4)) {
    DAT_00535d0a = DAT_00535d0a + piVar1[1];
    DAT_00535d06 = 4;
    DAT_00535d02 = DAT_00535d02 + -8;
  }
  else {
    FUN_0047d303(5,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


