
/* ==== FUN_004285c9 @ 004285c9 ==== 
 * signature: short __stdcall FUN_004285c9(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004285c9-0042862e
 */

short FUN_004285c9(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  
  sVar1 = FUN_0042835b(param_1,param_3,param_4,param_5);
  if (sVar1 == 0) {
    FUN_00428201(*(undefined4 **)(param_1 + 0x16),param_4,*(char *)(param_1 + 0x84),'\0');
    sVar1 = FUN_00428404(param_1,*(undefined4 *)(param_1 + 0x16),param_4,param_5 + 8);
    FUN_00428201(*(undefined4 **)(param_1 + 0x16),param_4,*(char *)(param_1 + 0x84),'\x01');
  }
  return sVar1;
}


