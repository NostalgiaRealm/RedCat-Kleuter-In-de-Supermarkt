
/* ==== FUN_004f5186 @ 004f5186 ==== 
 * signature: undefined __stdcall FUN_004f5186(undefined2 param_1, undefined2 param_2)
 * body: 004f5186-004f51ec
 */

void FUN_004f5186(undefined2 param_1,undefined2 param_2)

{
  *(undefined1 *)(DAT_0052e5d8 + 0x9da) = 1;
  *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 1;
  if (*(short *)(DAT_0052e5d8 + 0x9fc) == 1) {
    DAT_0053735c = 1;
    DAT_00537390 = param_1;
    DAT_00537378 = param_2;
    FUN_004bf50b();
  }
  else {
    *(undefined1 *)(DAT_0052f752 + 0x5f31) = 0;
    *(undefined1 *)(DAT_0052f752 + 0x5f2e) = 0;
  }
  return;
}


