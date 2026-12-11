
/* ==== FUN_0042cdcd @ 0042cdcd ==== 
 * signature: undefined __stdcall FUN_0042cdcd(int param_1)
 * body: 0042cdcd-0042cdf5
 */

void FUN_0042cdcd(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x40) = 1;
  *(short *)(param_1 + 0x6a) = *(short *)(param_1 + 0x3c);
  if (*(short *)(param_1 + 0x3c) < 1) {
    *(undefined2 *)(param_1 + 0x6a) = 1;
  }
  return;
}


