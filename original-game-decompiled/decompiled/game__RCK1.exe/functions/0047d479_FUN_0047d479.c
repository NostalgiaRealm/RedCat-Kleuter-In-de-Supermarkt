
/* ==== FUN_0047d479 @ 0047d479 ==== 
 * signature: undefined __stdcall FUN_0047d479(void)
 * body: 0047d479-0047d4bc
 */

void FUN_0047d479(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
  if ((*piVar1 == 4) && (DAT_00535d06 == 4)) {
    DAT_00535d02 = DAT_00535d02 + -8;
    DAT_00535d0a = piVar1[1] * DAT_00535d0a;
  }
  else {
    FUN_0047d303(4,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


