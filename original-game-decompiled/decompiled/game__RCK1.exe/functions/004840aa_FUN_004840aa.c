
/* ==== FUN_004840aa @ 004840aa ==== 
 * signature: undefined __stdcall FUN_004840aa(int * param_1, undefined4 * param_2)
 * body: 004840aa-004840e3
 */

void FUN_004840aa(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_0050471d(1,1);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    *(undefined1 *)*puVar1 = 0;
  }
  else {
    puVar1 = FUN_005047f5(*(uint **)(*param_1 + 0x1a),1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = 1;
    param_2[1] = puVar1;
  }
  return;
}


