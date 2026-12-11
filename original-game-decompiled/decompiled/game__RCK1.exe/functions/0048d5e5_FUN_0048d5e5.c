
/* ==== FUN_0048d5e5 @ 0048d5e5 ==== 
 * signature: undefined __stdcall FUN_0048d5e5(void)
 * body: 0048d5e5-0048d638
 */

void FUN_0048d5e5(void)

{
  bool bVar1;
  int *piVar2;
  undefined2 local_10 [2];
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = *piVar2;
  local_8 = piVar2[1];
  bVar1 = FUN_004827d7(&local_c,(int *)local_10);
  if (bVar1) {
    FUN_0048d586(local_10[0],&local_c);
    FUN_00483e1a(&local_c);
  }
  return;
}


