
/* ==== FUN_1001b228 @ 1001b228 ==== 
 * signature: undefined __cdecl FUN_1001b228(undefined * param_1)
 * body: 1001b228-1001b2c7
 */

void __cdecl FUN_1001b228(undefined *param_1)

{
  if (DAT_1002459c != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_1002459c), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x44));
      }
      if (*(undefined **)(param_1 + 0x50) != &DAT_100248c0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x50));
      }
      FUN_10017f96(param_1);
    }
    TlsSetValue(DAT_1002459c,(LPVOID)0x0);
    return;
  }
  return;
}


