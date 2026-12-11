
/* ==== FUN_0047d547 @ 0047d547 ==== 
 * signature: undefined __stdcall FUN_0047d547(void)
 * body: 0047d547-0047d59c
 */

void FUN_0047d547(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
  if ((*piVar1 == 4) && (DAT_00535d06 == 4)) {
    if (DAT_00535d0a == 0) {
      FUN_004825fe(6);
    }
    else {
      DAT_00535d0a = piVar1[1] / DAT_00535d0a;
    }
    DAT_00535d02 = DAT_00535d02 + -8;
  }
  else {
    FUN_0047d303(7,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


