
/* ==== FUN_0040b120 @ 0040b120 ==== 
 * signature: undefined __cdecl FUN_0040b120(undefined4 * param_1, undefined4 * param_2)
 * body: 0040b120-0040b13f
 */

void __cdecl FUN_0040b120(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


