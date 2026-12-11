
/* ==== FUN_0046e05f @ 0046e05f ==== 
 * signature: undefined __stdcall FUN_0046e05f(ushort param_1, undefined4 param_2)
 * body: 0046e05f-0046e08a
 */

void FUN_0046e05f(ushort param_1,undefined4 param_2)

{
  ushort *puVar1;
  ushort local_2;
  
  puVar1 = FUN_004731d9(DAT_00535a60,param_1,'\x01',&local_2);
  puVar1[0] = 4;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  return;
}


