
/* ==== FUN_0042862f @ 0042862f ==== 
 * signature: short __stdcall FUN_0042862f(int param_1, uint * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0042862f-004286a1
 */

short FUN_0042862f(int param_1,uint *param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_005050ac(param_2);
  uVar3 = FUN_004e07f7(*(int *)(param_1 + 0xe),param_5 + 8);
  sVar1 = (short)uVar3;
  if (sVar1 == 0) {
    uVar3 = FUN_004e07a1(*(int *)(param_1 + 0xe),puVar2,param_4);
    sVar1 = (short)uVar3;
    if (sVar1 == 0) {
      FUN_00428201(puVar2,param_4,*(char *)(param_1 + 0x84),'\x01');
    }
  }
  FUN_005050d2(param_2);
  return sVar1;
}


