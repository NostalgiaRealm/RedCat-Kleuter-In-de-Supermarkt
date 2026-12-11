
/* ==== FUN_100066d0 @ 100066d0 ==== 
 * signature: undefined __cdecl FUN_100066d0(undefined4 * param_1, undefined4 * param_2)
 * body: 100066d0-100066ef
 */

void __cdecl FUN_100066d0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


