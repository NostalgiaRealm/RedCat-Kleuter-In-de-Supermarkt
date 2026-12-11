
/* ==== FUN_0042fe99 @ 0042fe99 ==== 
 * signature: undefined __stdcall FUN_0042fe99(int param_1, short param_2)
 * body: 0042fe99-0042fed2
 */

void FUN_0042fe99(int param_1,short param_2)

{
  if (*(int *)(param_1 + 0x9c) != 0) {
    if (*(uint **)(param_1 + 0xa0) != (uint *)0x0) {
      FUN_004eede5(*(uint **)(param_1 + 0xa0));
    }
    FUN_0042fe53(param_1,param_2,*(short *)**(undefined4 **)(param_1 + 0x9c) + 1);
  }
  return;
}


