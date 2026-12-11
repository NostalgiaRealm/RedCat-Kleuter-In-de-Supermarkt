
/* ==== FUN_00441b8a @ 00441b8a ==== 
 * signature: undefined __stdcall FUN_00441b8a(undefined4 * param_1, uint * param_2)
 * body: 00441b8a-00441baa
 */

void FUN_00441b8a(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  if ((puVar1 != (uint *)0x0) && (puVar1 != param_2)) {
    FUN_0042adb6(puVar1);
    *param_1 = 0;
  }
  return;
}


