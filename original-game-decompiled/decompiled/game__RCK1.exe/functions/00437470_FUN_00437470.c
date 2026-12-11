
/* ==== FUN_00437470 @ 00437470 ==== 
 * signature: uint __stdcall FUN_00437470(int param_1)
 * body: 00437470-0043749f
 */

uint FUN_00437470(int param_1)

{
  int *piVar1;
  uint in_EAX;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x106);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)(param_1 + 0x10a);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  return in_EAX & 0xffff0000;
}


