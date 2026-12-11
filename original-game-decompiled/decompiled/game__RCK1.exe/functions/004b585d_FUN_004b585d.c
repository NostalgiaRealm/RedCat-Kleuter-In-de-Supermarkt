
/* ==== FUN_004b585d @ 004b585d ==== 
 * signature: undefined4 __stdcall FUN_004b585d(int param_1)
 * body: 004b585d-004b5894
 */

undefined4 FUN_004b585d(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_004e050c((undefined4 *)(param_1 + 0x24));
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return 0;
}


