
/* ==== FUN_0041089f @ 0041089f ==== 
 * signature: undefined __stdcall FUN_0041089f(undefined1 * param_1, uint param_2)
 * body: 0041089f-004108c0
 */

void FUN_0041089f(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00410827(param_1);
    param_1 = param_1 + 4;
  }
  return;
}


