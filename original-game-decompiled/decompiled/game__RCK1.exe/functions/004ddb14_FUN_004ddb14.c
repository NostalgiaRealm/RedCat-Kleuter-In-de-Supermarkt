
/* ==== FUN_004ddb14 @ 004ddb14 ==== 
 * signature: undefined __stdcall FUN_004ddb14(undefined4 * param_1)
 * body: 004ddb14-004ddb39
 */

void FUN_004ddb14(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(short *)(DAT_00537970 + 6) < 0) && (*(int **)(DAT_00537970 + 8) != (int *)0x0)) {
    iVar1 = **(int **)(DAT_00537970 + 8);
    *(undefined4 *)(iVar1 + 6) = *param_1;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


