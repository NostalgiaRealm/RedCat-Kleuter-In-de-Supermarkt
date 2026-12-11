
/* ==== FUN_0048916a @ 0048916a ==== 
 * signature: undefined __stdcall FUN_0048916a(void)
 * body: 0048916a-004891c5
 */

void FUN_0048916a(void)

{
  int *piVar1;
  int local_1c [4];
  int local_c;
  int local_8;
  
  if (0 < (short)DAT_00535d0a) {
    piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar1;
    local_8 = piVar1[1];
    FUN_00479e02(&local_c,local_1c);
  }
  FUN_00495dec();
  FUN_00483e1a((int *)0x0);
  return;
}


