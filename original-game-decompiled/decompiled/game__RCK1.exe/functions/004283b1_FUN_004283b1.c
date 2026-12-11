
/* ==== FUN_004283b1 @ 004283b1 ==== 
 * signature: short __stdcall FUN_004283b1(int param_1, undefined4 * param_2, char param_3)
 * body: 004283b1-00428403
 */

short FUN_004283b1(int param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  uint uVar2;
  
  if (param_3 == '\0') {
    uVar2 = FUN_004e07a1(*(int *)(param_1 + 0xe),param_2,8);
    sVar1 = (short)uVar2;
  }
  else {
    uVar2 = FUN_004e0776(*(int *)(param_1 + 0xe),param_2,8);
    sVar1 = (short)uVar2;
  }
  if (((sVar1 != 0x1f6) && (sVar1 == 0)) && (*(char *)(param_1 + 0x84) != '\0')) {
    FUN_005048ea(param_2,&DAT_0052876c,8,8);
  }
  return sVar1;
}


