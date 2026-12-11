
/* ==== FUN_004d1ebc @ 004d1ebc ==== 
 * signature: undefined __stdcall FUN_004d1ebc(undefined4 * param_1)
 * body: 004d1ebc-004d1ee0
 */

void FUN_004d1ebc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_004a8d9f((uint)puVar2);
    puVar2 = puVar1;
  }
  *param_1 = 0;
  return;
}


