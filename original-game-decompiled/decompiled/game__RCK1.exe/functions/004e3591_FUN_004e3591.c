
/* ==== FUN_004e3591 @ 004e3591 ==== 
 * signature: undefined __fastcall FUN_004e3591(int param_1)
 * body: 004e3591-004e35a1
 */

void __fastcall FUN_004e3591(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1);
  }
  return;
}


