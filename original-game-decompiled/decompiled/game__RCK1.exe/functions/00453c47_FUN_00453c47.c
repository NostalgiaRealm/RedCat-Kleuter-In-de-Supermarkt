
/* ==== FUN_00453c47 @ 00453c47 ==== 
 * signature: undefined4 __stdcall FUN_00453c47(int param_1, undefined4 * param_2)
 * body: 00453c47-00453c63
 */

undefined4 FUN_00453c47(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  param_2[1] = uVar1;
  return 0;
}


