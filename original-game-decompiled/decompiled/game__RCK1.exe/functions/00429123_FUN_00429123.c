
/* ==== FUN_00429123 @ 00429123 ==== 
 * signature: undefined __stdcall FUN_00429123(char * param_1, undefined4 * param_2)
 * body: 00429123-00429176
 */

void FUN_00429123(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    FUN_004dda4b(param_2);
    FUN_004e006e(*(undefined **)(param_1 + 6));
    if (DAT_00532b38 != '\0') {
      uVar1 = FUN_0042a43f();
      param_2[1] = uVar1;
      FUN_0042a447(DAT_00532a84);
    }
  }
  else {
    FUN_00465e41(param_2,param_2 + 1);
    FUN_00465e58(*(undefined **)(param_1 + 6),0);
  }
  return;
}


