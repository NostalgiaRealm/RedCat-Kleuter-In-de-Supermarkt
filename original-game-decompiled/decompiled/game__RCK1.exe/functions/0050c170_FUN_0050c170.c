
/* ==== FUN_0050c170 @ 0050c170 ==== 
 * signature: undefined4 __stdcall FUN_0050c170(int param_1)
 * body: 0050c170-0050c199
 */

undefined4 FUN_0050c170(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc);
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[2];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = piVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}


