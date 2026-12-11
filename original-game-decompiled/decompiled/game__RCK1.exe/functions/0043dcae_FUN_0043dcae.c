
/* ==== FUN_0043dcae @ 0043dcae ==== 
 * signature: undefined __stdcall FUN_0043dcae(int param_1, undefined4 * param_2)
 * body: 0043dcae-0043dcc9
 */

void FUN_0043dcae(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xa3e);
  for (iVar1 = 0x47; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


