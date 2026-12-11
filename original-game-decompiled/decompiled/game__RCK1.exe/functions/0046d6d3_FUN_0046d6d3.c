
/* ==== FUN_0046d6d3 @ 0046d6d3 ==== 
 * signature: undefined __stdcall FUN_0046d6d3(undefined4 * param_1)
 * body: 0046d6d3-0046d70c
 */

void FUN_0046d6d3(undefined4 *param_1)

{
  FUN_00471dc4(0x54,(short)*(undefined4 *)(*DAT_00535cd0 + 8) - (short)DAT_00535cde);
  FUN_0047202b(DAT_00535ce2);
  DAT_00535cde = *param_1;
  DAT_00535ce2 = param_1[1];
  DAT_00535ce6 = param_1[2];
  DAT_00535cea = param_1[3];
  DAT_00535cee = *(undefined2 *)(param_1 + 4);
  return;
}


