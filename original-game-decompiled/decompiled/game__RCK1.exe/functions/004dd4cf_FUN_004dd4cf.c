
/* ==== FUN_004dd4cf @ 004dd4cf ==== 
 * signature: undefined __stdcall FUN_004dd4cf(undefined2 * param_1)
 * body: 004dd4cf-004dd517
 */

void FUN_004dd4cf(undefined2 *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00537970 + 0x1c);
  *(undefined2 *)(*piVar1 + 2) = *param_1;
  *(undefined2 *)(*piVar1 + 4) = param_1[1];
  *(undefined2 *)(*piVar1 + 6) = param_1[2];
  *(undefined2 *)(*piVar1 + 8) = param_1[3];
  FUN_004d8374(piVar1);
  FUN_004ff609(DAT_00537970);
  return;
}


