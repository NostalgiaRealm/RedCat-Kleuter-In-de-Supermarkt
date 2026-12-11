
/* ==== FUN_004108c1 @ 004108c1 ==== 
 * signature: undefined __stdcall FUN_004108c1(undefined1 * param_1, uint param_2)
 * body: 004108c1-004108e1
 */

void FUN_004108c1(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00410816(param_1);
    param_1 = param_1 + 2;
  }
  return;
}


