
/* ==== FUN_00502d29 @ 00502d29 ==== 
 * signature: uint * __stdcall FUN_00502d29(int param_1)
 * body: 00502d29-00502d4e
 */

uint * FUN_00502d29(int param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x14);
  if (puVar1 != (uint *)0x0) {
    if ('\x01' < *(char *)*puVar1) {
      return puVar1;
    }
    FUN_0050472d(puVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return (uint *)0x0;
}


