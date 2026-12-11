
/* ==== FUN_0047693f @ 0047693f ==== 
 * signature: undefined __stdcall FUN_0047693f(void)
 * body: 0047693f-00476990
 */

void FUN_0047693f(void)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = *piVar2;
  local_8 = piVar2[1];
  local_10 = piVar2[3];
  local_14 = piVar2[2];
  iVar1 = FUN_00475a10(&local_c,&local_14);
  FUN_00483ed6(4,iVar1 + 1);
  return;
}


