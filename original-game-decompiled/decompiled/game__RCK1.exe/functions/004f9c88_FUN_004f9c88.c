
/* ==== FUN_004f9c88 @ 004f9c88 ==== 
 * signature: undefined __stdcall FUN_004f9c88(int param_1, short param_2)
 * body: 004f9c88-004f9cc3
 */

void FUN_004f9c88(int param_1,short param_2)

{
  undefined1 uVar1;
  int local_24 [9];
  
  uVar1 = *(undefined1 *)(DAT_0052e5d8 + 0x9e6);
  *(undefined1 *)(DAT_0052e5d8 + 0x9e6) = 1;
  FUN_00432631(param_2,0x2a,0,param_1,local_24);
  *(undefined1 *)(DAT_0052e5d8 + 0x9e6) = uVar1;
  return;
}


