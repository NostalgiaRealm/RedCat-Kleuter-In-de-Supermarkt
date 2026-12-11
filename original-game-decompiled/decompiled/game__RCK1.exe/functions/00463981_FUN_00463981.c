
/* ==== FUN_00463981 @ 00463981 ==== 
 * signature: undefined __stdcall FUN_00463981(int * param_1, uint * param_2)
 * body: 00463981-004639b9
 */

void FUN_00463981(int *param_1,uint *param_2)

{
  if (param_1 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      FUN_004edbe3(param_2);
    }
  }
  else {
    if (*(uint **)*param_1 != (uint *)0x0) {
      FUN_004edbe3(*(uint **)*param_1);
    }
    *(uint **)*param_1 = param_2;
    FUN_00463dc6(param_1);
  }
  return;
}


