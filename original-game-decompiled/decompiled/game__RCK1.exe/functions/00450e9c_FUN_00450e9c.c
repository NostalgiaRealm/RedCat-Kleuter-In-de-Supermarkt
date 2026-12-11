
/* ==== FUN_00450e9c @ 00450e9c ==== 
 * signature: undefined4 __stdcall FUN_00450e9c(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00450e9c-00450ec6
 */

undefined4 FUN_00450e9c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  }
  return 0;
}


