
/* ==== FUN_00482439 @ 00482439 ==== 
 * signature: undefined __stdcall FUN_00482439(int * param_1, undefined4 param_2)
 * body: 00482439-004824b4
 */

void FUN_00482439(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  int local_c;
  uint *local_8;
  
  puVar2 = FUN_0048240f(param_1);
  if (puVar2 != (uint *)0x0) {
    piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar3;
    local_8 = (uint *)piVar3[1];
    *piVar3 = 6;
    piVar3[1] = (int)puVar2;
    FUN_004834fe(local_c,local_8);
    cVar1 = FUN_0048212d(puVar2,param_2);
    if (cVar1 == '\0') {
      local_c = 6;
      *(int *)(*puVar2 + 4) = *(int *)(*puVar2 + 4) + 1;
      local_8 = puVar2;
      FUN_00483e1a(&local_c);
    }
  }
  return;
}


