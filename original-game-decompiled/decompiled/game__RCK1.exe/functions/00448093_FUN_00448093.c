
/* ==== FUN_00448093 @ 00448093 ==== 
 * signature: undefined4 __stdcall FUN_00448093(int param_1, undefined4 * param_2)
 * body: 00448093-00448102
 */

undefined4 FUN_00448093(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0xfa8);
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x18);
  }
  *puVar1 = *param_2;
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    if (*(int *)(param_1 + 0xfac) == 0) {
      FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(param_1 + 0xfa8),(char *)(param_1 + 0x1f38),
                   *param_2,0,(int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a))
      ;
    }
    else {
      FUN_0043a9a8(param_1,0,*param_2);
    }
  }
  return 0;
}


