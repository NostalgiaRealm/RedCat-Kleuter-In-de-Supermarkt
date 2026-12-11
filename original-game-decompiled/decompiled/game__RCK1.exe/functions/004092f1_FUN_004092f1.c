
/* ==== FUN_004092f1 @ 004092f1 ==== 
 * signature: undefined __stdcall FUN_004092f1(int param_1)
 * body: 004092f1-00409311
 */

void FUN_004092f1(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((int *)**(undefined4 **)(param_1 + 0x20) != (int *)0x0) {
    uVar1 = FUN_0044d94a((int *)**(undefined4 **)(param_1 + 0x20),*(undefined4 **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


