
/* ==== FUN_00486a29 @ 00486a29 ==== 
 * signature: undefined __stdcall FUN_00486a29(int * param_1)
 * body: 00486a29-00486acb
 */

void FUN_00486a29(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int local_c;
  uint *local_8;
  
  piVar2 = FUN_004869d8(param_1);
  if (piVar2 == (int *)0x0) {
    local_c = 0;
    local_8 = (uint *)0x0;
  }
  else {
    piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar3;
    local_8 = (uint *)piVar3[1];
    *piVar3 = 6;
    piVar3[1] = (int)piVar2;
    FUN_004834fe(local_c,local_8);
    *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
    cVar1 = FUN_004867cf(piVar2,0x1f7);
    if (cVar1 != '\0') {
      if (DAT_00535d06 != 2) {
        return;
      }
      DAT_00535d06 = 6;
      DAT_00535d0a = piVar2;
      return;
    }
    local_c = 6;
    local_8 = (uint *)piVar2;
  }
  FUN_00483e1a(&local_c);
  return;
}


