
/* ==== FUN_00465245 @ 00465245 ==== 
 * signature: undefined __stdcall FUN_00465245(int param_1, short param_2, char param_3, char param_4, undefined1 * param_5)
 * body: 00465245-00465345
 */

void FUN_00465245(int param_1,short param_2,char param_3,char param_4,undefined1 *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_3 != '\0') {
    param_1 = FUN_004651fa(param_1,param_2);
  }
  if (param_2 < 1) {
    param_2 = 1;
  }
  bVar7 = param_1 < 0;
  if (bVar7) {
    param_1 = -param_1;
  }
  iVar6 = (int)param_2;
  sVar1 = (short)(param_1 % iVar6);
  if (param_4 != '\0') {
    sVar1 = (short)(((sVar1 * 1000) / iVar6 + 5) / 10);
  }
  iVar3 = (param_1 / iVar6) / 0x3c;
  sVar2 = (short)(iVar3 / 0x3c);
  if (99 < sVar2) {
    sVar2 = 99;
  }
  param_5[1] = (-!bVar7 & 0xf3U) + 0x2d;
  pcVar4 = FUN_0046518f(param_5 + 2,sVar2,0x3a);
  pcVar4 = FUN_0046518f(pcVar4,(short)(iVar3 % 0x3c),0x3a);
  pcVar4 = FUN_0046518f(pcVar4,(short)((param_1 / iVar6) % 0x3c),0x2e);
  pcVar4 = FUN_0046518f(pcVar4,sVar1,0);
  *pcVar4 = (-(param_3 == '\0') & 0xbcU) + 100;
  uVar5 = (int)pcVar4 - (int)param_5;
  param_5[(uVar5 & 0xffff) + 1] = 0;
  if (0xfe < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  *param_5 = (char)uVar5;
  return;
}


