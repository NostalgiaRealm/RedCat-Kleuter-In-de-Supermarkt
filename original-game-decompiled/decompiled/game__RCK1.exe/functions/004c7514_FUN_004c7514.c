
/* ==== FUN_004c7514 @ 004c7514 ==== 
 * signature: undefined __stdcall FUN_004c7514(int param_1)
 * body: 004c7514-004c7536
 */

void FUN_004c7514(int param_1)

{
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  if (*(HGDIOBJ *)(param_1 + 0x1c) != (HGDIOBJ)0x0) {
    FUN_004c6e52(*(HGDIOBJ *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


