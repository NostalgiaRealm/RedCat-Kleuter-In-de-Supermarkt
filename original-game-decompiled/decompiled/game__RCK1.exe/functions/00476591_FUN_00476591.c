
/* ==== FUN_00476591 @ 00476591 ==== 
 * signature: undefined __stdcall FUN_00476591(void)
 * body: 00476591-004765e2
 */

void FUN_00476591(void)

{
  bool bVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = *piVar2;
  local_8 = piVar2[1];
  bVar1 = FUN_004720a4(&local_c);
  if (!bVar1) {
    local_c = 2;
    local_8 = 0;
  }
  FUN_00483e1a(&local_c);
  return;
}


