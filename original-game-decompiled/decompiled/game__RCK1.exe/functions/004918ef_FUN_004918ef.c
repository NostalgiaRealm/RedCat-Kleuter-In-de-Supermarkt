
/* ==== FUN_004918ef @ 004918ef ==== 
 * signature: undefined4 * __stdcall FUN_004918ef(undefined4 param_1, int param_2, short param_3)
 * body: 004918ef-0049192a
 */

undefined4 * FUN_004918ef(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    piVar1 = *(int **)(**(int **)(param_2 * 0x16 + 0x10 + *DAT_00535d2a) + -4 + param_3 * 4);
    if (piVar1 == (int *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_005047f5(*(uint **)(*piVar1 + 0x1a),1);
    }
  }
  return puVar2;
}


