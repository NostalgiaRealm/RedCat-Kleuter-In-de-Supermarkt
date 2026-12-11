
/* ==== FUN_004ea0c9 @ 004ea0c9 ==== 
 * signature: undefined4 __stdcall FUN_004ea0c9(ushort * param_1, short param_2)
 * body: 004ea0c9-004ea0fe
 */

undefined4 FUN_004ea0c9(ushort *param_1,short param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 3) != 0) {
    do {
      if ((uint)*param_1 == (int)param_2) break;
      param_1 = *(ushort **)(param_1 + 3);
    } while (*(int *)(param_1 + 3) != 0);
  }
  uVar1 = 0;
  if ((uint)*param_1 == (int)param_2) {
    uVar1 = *(undefined4 *)(param_1 + 1);
  }
  return uVar1;
}


