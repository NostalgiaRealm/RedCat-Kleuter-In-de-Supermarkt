
/* ==== FUN_00410d24 @ 00410d24 ==== 
 * signature: undefined __stdcall FUN_00410d24(int param_1, undefined1 * param_2)
 * body: 00410d24-00410d7b
 */

void FUN_00410d24(int param_1,undefined1 *param_2)

{
  FUN_00410c76(param_2);
  FUN_00410d03(param_2 + 0x32);
  FUN_00410d03(param_2 + 0x40);
  FUN_00410bfa(param_1,param_2 + ((*(ushort *)(param_2 + 0x44) & 0xfff) +
                                 (*(ushort *)(param_2 + 0x36) & 0xfff)) *
                                 (int)(short)(*(short *)(param_2 + 10) - *(short *)(param_2 + 6)) +
                                 0x52);
  return;
}


