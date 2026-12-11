
/* ==== FUN_00421fef @ 00421fef ==== 
 * signature: undefined __stdcall FUN_00421fef(int param_1)
 * body: 00421fef-00422009
 */

void FUN_00421fef(int param_1)

{
  **(undefined4 **)(param_1 + 10) = 0x584d4544;
  *(undefined4 *)(*(int *)(param_1 + 10) + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


