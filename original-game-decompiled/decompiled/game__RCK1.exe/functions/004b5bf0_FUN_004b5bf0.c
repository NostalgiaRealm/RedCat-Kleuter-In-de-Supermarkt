
/* ==== FUN_004b5bf0 @ 004b5bf0 ==== 
 * signature: undefined4 __stdcall FUN_004b5bf0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004b5bf0-004b5c14
 */

undefined4 FUN_004b5bf0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x14);
  }
  return 0;
}


