
/* ==== FUN_00450a47 @ 00450a47 ==== 
 * signature: undefined4 __stdcall FUN_00450a47(int param_1)
 * body: 00450a47-00450a75
 */

undefined4 FUN_00450a47(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0xc8000;
  *(undefined4 *)(param_1 + 0x30) = 0x3e800;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}


