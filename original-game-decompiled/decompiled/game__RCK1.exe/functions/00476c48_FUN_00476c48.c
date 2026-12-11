
/* ==== FUN_00476c48 @ 00476c48 ==== 
 * signature: undefined __stdcall FUN_00476c48(void)
 * body: 00476c48-00476c8d
 */

void FUN_00476c48(void)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = *piVar1;
  local_8 = piVar1[1];
  *piVar1 = 0;
  FUN_00475842((byte *)&local_c);
  FUN_00483e1a(&local_c);
  return;
}


