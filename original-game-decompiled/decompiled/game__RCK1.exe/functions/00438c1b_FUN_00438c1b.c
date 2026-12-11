
/* ==== FUN_00438c1b @ 00438c1b ==== 
 * signature: undefined __stdcall FUN_00438c1b(int param_1, undefined2 param_2, undefined2 param_3, short param_4)
 * body: 00438c1b-00438c9c
 */

void FUN_00438c1b(int param_1,undefined2 param_2,undefined2 param_3,short param_4)

{
  *(undefined1 *)(param_1 + 0x43) = 0;
  if (param_4 == 0x19) {
    *(undefined2 *)(param_1 + 0x40) = 0xe;
  }
  else {
    if (param_4 != 0x32) {
      *(undefined2 *)(param_1 + 0x40) = 0xc;
      goto LAB_00438c50;
    }
    *(undefined2 *)(param_1 + 0x40) = 0xd;
  }
  *(undefined1 *)(param_1 + 0x43) = 1;
LAB_00438c50:
  *(undefined2 *)(param_1 + 0x36) = 0x1a;
  *(undefined2 *)(param_1 + 0x3c) = 10;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined2 *)(param_1 + 0x54) = 1;
  *(undefined2 *)(param_1 + 0x58) = param_2;
  *(undefined2 *)(param_1 + 0x5a) = param_3;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0x13;
  return;
}


