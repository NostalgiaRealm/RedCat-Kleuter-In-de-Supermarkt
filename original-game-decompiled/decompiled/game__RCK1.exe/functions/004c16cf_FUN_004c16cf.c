
/* ==== FUN_004c16cf @ 004c16cf ==== 
 * signature: undefined4 __stdcall FUN_004c16cf(int param_1, int param_2)
 * body: 004c16cf-004c171c
 */

undefined4 FUN_004c16cf(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (param_2 == 0) {
      return *(undefined4 *)*piVar1;
    }
    if (param_2 == 1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
    if (param_2 == 2) {
      return *(undefined4 *)(*piVar1 + 0x10);
    }
    if (param_2 == 3) {
      return *(undefined4 *)(*piVar1 + 0x14);
    }
    if (param_2 == 4) {
      return *(undefined4 *)(*piVar1 + 0x18);
    }
  }
  return 0;
}


