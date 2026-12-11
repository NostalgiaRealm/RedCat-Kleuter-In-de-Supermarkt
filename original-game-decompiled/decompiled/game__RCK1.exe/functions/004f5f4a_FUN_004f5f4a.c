
/* ==== FUN_004f5f4a @ 004f5f4a ==== 
 * signature: uint __stdcall FUN_004f5f4a(int param_1, short param_2, short param_3)
 * body: 004f5f4a-004f5f75
 */

uint FUN_004f5f4a(int param_1,short param_2,short param_3)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  piVar1 = *(int **)(param_2 * 0x14 + 0x552e + param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_004f5e4f(piVar1,param_3,param_2);
  }
  return uVar2;
}


