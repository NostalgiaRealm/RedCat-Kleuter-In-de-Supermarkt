
/* ==== FUN_004db1ba @ 004db1ba ==== 
 * signature: undefined __stdcall FUN_004db1ba(int param_1)
 * body: 004db1ba-004db213
 */

void FUN_004db1ba(int param_1)

{
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 0x40) = 0xffff;
    *(undefined4 *)(param_1 + 0x11a) = 0xffffffff;
    *(undefined2 *)(param_1 + 0x46) = 0xffff;
    *(undefined4 *)(param_1 + 0x122) = 0xffffffff;
    *(undefined2 *)(param_1 + 300) = 0xffff;
    *(undefined4 *)(param_1 + 0x102) = 0;
    *(undefined4 *)(param_1 + 0x106) = 0;
    *(undefined2 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x10e) = 1;
    *(undefined4 *)(param_1 + 0x126) = 1;
    *(undefined1 *)(param_1 + 0x12e) = (undefined1)DAT_00537ad4;
  }
  return;
}


