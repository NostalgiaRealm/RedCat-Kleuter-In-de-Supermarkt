
/* ==== FUN_0040c70a @ 0040c70a ==== 
 * signature: undefined4 __stdcall FUN_0040c70a(char * param_1)
 * body: 0040c70a-0040c732
 */

undefined4 FUN_0040c70a(char *param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*param_1 == '.')) ||
     ((param_1[1] != ':' || (uVar1 = 1, param_1[2] != '\\')))) {
    uVar1 = 0;
  }
  return uVar1;
}


