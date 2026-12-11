
/* ==== FUN_00442920 @ 00442920 ==== 
 * signature: undefined __stdcall FUN_00442920(int * param_1)
 * body: 00442920-00442958
 */

void FUN_00442920(int *param_1)

{
  if (*(char *)(*param_1 + 6) != '\0') {
    FUN_00442e3f(param_1);
  }
  FUN_0040fdd7(param_1,'\x01');
  FUN_0040eeab(*(short *)(*param_1 + 0x3e));
  FUN_0040eedf(param_1);
  *(undefined2 *)(*param_1 + 0x3e) = 0;
  return;
}


