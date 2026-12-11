
/* ==== FUN_0047d504 @ 0047d504 ==== 
 * signature: undefined __stdcall FUN_0047d504(void)
 * body: 0047d504-0047d546
 */

void FUN_0047d504(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
  if ((*piVar1 == 4) && (DAT_00535d06 == 4)) {
    DAT_00535d02 = DAT_00535d02 + -8;
    DAT_00535d0a = piVar1[1] - DAT_00535d0a;
  }
  else {
    FUN_0047d303(6,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


