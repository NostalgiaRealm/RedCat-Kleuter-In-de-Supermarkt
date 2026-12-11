
/* ==== FUN_00429177 @ 00429177 ==== 
 * signature: undefined __stdcall FUN_00429177(char * param_1, undefined4 * param_2)
 * body: 00429177-004291ac
 */

void FUN_00429177(char *param_1,undefined4 *param_2)

{
  if (*param_1 == '\0') {
    FUN_004e006e((undefined *)*param_2);
    if (DAT_00532b38 != '\0') {
      FUN_0042a447(param_2[1]);
    }
  }
  else {
    FUN_00465e58((undefined *)*param_2,param_2[1]);
  }
  return;
}


