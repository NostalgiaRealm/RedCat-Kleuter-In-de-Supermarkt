
/* ==== FUN_004092c6 @ 004092c6 ==== 
 * signature: undefined __stdcall FUN_004092c6(int param_1)
 * body: 004092c6-004092f0
 */

void FUN_004092c6(int param_1)

{
  int iVar1;
  
  if ((int *)**(undefined4 **)(param_1 + 0x20) != (int *)0x0) {
    iVar1 = FUN_0044d923((int *)**(undefined4 **)(param_1 + 0x20),*(int *)(param_1 + 4));
    if (iVar1 != -0x7ffbf830) goto LAB_004092ea;
  }
  iVar1 = -0x7ffbf821;
LAB_004092ea:
  *(int *)(param_1 + 0x1c) = iVar1;
  return;
}


