
/* ==== FUN_004310bd @ 004310bd ==== 
 * signature: undefined4 __stdcall FUN_004310bd(int param_1)
 * body: 004310bd-004310da
 */

undefined4 FUN_004310bd(int param_1)

{
  FUN_004e0172((undefined2 *)(param_1 + 4),0,0,0,0);
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  return 0;
}


