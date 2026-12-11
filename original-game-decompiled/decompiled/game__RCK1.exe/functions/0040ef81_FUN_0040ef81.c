
/* ==== FUN_0040ef81 @ 0040ef81 ==== 
 * signature: undefined __stdcall FUN_0040ef81(int * param_1, undefined1 param_2)
 * body: 0040ef81-0040efa4
 */

void FUN_0040ef81(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(*param_1 + 0x5d) = param_2;
  if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
    FUN_0040f44f(param_1);
  }
  return;
}


