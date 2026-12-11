
/* ==== FUN_100061a0 @ 100061a0 ==== 
 * signature: undefined __cdecl FUN_100061a0(undefined * param_1)
 * body: 100061a0-1000623c
 */

void __cdecl FUN_100061a0(undefined *param_1)

{
  if (DAT_10010730 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_10010730), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x44));
      }
      FUN_10004eb0(param_1);
    }
    TlsSetValue(DAT_10010730,(LPVOID)0x0);
    return;
  }
  return;
}


