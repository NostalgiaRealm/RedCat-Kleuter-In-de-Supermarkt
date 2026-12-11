
/* ==== FUN_004bf3c8 @ 004bf3c8 ==== 
 * signature: undefined4 * __stdcall FUN_004bf3c8(undefined4 * param_1)
 * body: 004bf3c8-004bf3f1
 */

undefined4 * FUN_004bf3c8(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(short *)(param_1 + 2) < 0) {
    FUN_004bf274((undefined4 *)param_1[1],(undefined4 *)*param_1);
    puVar1 = *(undefined4 **)param_1[1];
  }
  else {
    FUN_004bf3ba(param_1);
    puVar1 = param_1 + 1;
  }
  return puVar1;
}


