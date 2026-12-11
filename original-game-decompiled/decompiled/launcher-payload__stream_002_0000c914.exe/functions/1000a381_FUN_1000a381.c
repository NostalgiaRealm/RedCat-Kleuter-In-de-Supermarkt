
/* ==== FUN_1000a381 @ 1000a381 ==== 
 * signature: undefined4 __cdecl FUN_1000a381(char * param_1)
 * body: 1000a381-1000a39e
 */

undefined4 __cdecl FUN_1000a381(char *param_1)

{
  while( true ) {
    if (*param_1 == '\0') {
      return 0;
    }
    if ((*param_1 == '%') && (param_1 = param_1 + 1, *param_1 != '%')) break;
    param_1 = param_1 + 1;
  }
  return 1;
}


