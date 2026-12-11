
/* ==== FUN_100039e0 @ 100039e0 ==== 
 * signature: undefined __cdecl FUN_100039e0(undefined * param_1)
 * body: 100039e0-10003a7c
 */

void __cdecl FUN_100039e0(undefined *param_1)

{
  if (DAT_100077f0 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_100077f0), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x44));
      }
      FUN_100033e0(param_1);
    }
    TlsSetValue(DAT_100077f0,(LPVOID)0x0);
    return;
  }
  return;
}


