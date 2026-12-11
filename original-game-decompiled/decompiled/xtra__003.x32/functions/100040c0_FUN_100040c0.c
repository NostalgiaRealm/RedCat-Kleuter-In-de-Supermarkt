
/* ==== FUN_100040c0 @ 100040c0 ==== 
 * signature: undefined4 __stdcall FUN_100040c0(int param_1)
 * body: 100040c0-10004109
 */

undefined4 FUN_100040c0(int param_1)

{
  int iVar1;
  
  thunk_FUN_10003630(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x18));
  thunk_FUN_10003710(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x158) = 1;
  iVar1 = thunk_FUN_100037b0(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  return 0;
}


