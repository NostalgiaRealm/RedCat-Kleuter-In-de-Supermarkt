
/* ==== FUN_00454a79 @ 00454a79 ==== 
 * signature: undefined4 __stdcall FUN_00454a79(int param_1, undefined4 * param_2)
 * body: 00454a79-00454a96
 */

undefined4 FUN_00454a79(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


