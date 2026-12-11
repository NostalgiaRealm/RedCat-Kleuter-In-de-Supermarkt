
/* ==== FUN_00472d5f @ 00472d5f ==== 
 * signature: undefined __stdcall FUN_00472d5f(int param_1)
 * body: 00472d5f-00472d7f
 */

void FUN_00472d5f(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050471d(param_1 + 0xd,3);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    puVar1[1] = param_1;
  }
  return;
}


