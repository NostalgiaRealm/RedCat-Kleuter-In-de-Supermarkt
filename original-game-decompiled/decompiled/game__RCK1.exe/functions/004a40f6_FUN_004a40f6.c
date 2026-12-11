
/* ==== FUN_004a40f6 @ 004a40f6 ==== 
 * signature: undefined __stdcall FUN_004a40f6(int param_1)
 * body: 004a40f6-004a4134
 */

void FUN_004a40f6(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    FUN_00504cea(*(uint **)(*piVar1 + 0xe));
    FUN_00504cea(*(uint **)(*piVar1 + 0x12));
    FUN_00504cea(*(uint **)(*piVar1 + 10));
    FUN_0050472d((uint *)*piVar2);
    *piVar2 = 0;
  }
  return;
}


