
/* ==== FUN_0046b5fa @ 0046b5fa ==== 
 * signature: undefined __stdcall FUN_0046b5fa(int param_1, char * param_2, char param_3, int param_4, byte param_5, char param_6, LPCSTR param_7, LPCSTR param_8, LPCSTR param_9)
 * body: 0046b5fa-0046b716
 */

void FUN_0046b5fa(int param_1,char *param_2,char param_3,int param_4,byte param_5,char param_6,
                 LPCSTR param_7,LPCSTR param_8,LPCSTR param_9)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_2 + 1;
  sVar2 = *(short *)(param_1 + 6);
  if (param_4 == 0) {
    if (sVar2 < 0xd) {
      if (sVar2 == 0) {
        sVar2 = 0xc;
      }
    }
    else {
      sVar2 = sVar2 + -0xc;
    }
  }
  if ((9 < sVar2) || ((param_5 & 0x80) != 0)) {
    *pcVar3 = (char)(sVar2 / 10) + '0';
    pcVar3 = param_2 + 2;
  }
  *pcVar3 = (char)(sVar2 % 10) + '0';
  pcVar3[1] = param_6;
  pcVar4 = pcVar3 + 2;
  sVar2 = *(short *)(param_1 + 8);
  if ((9 < sVar2) || ((param_5 & 0x40) != 0)) {
    *pcVar4 = (char)(sVar2 / 10) + '0';
    pcVar4 = pcVar3 + 3;
  }
  *pcVar4 = (char)(sVar2 % 10) + '0';
  pcVar3 = pcVar4 + 1;
  if (param_3 != '\0') {
    *pcVar3 = param_6;
    pcVar3 = pcVar4 + 2;
    sVar2 = *(short *)(param_1 + 10);
    if ((9 < sVar2) || ((param_5 & 0x40) != 0)) {
      *pcVar3 = (char)(sVar2 / 10) + '0';
      pcVar3 = pcVar4 + 3;
    }
    *pcVar3 = (char)(sVar2 % 10) + '0';
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = ' ';
  pcVar3 = pcVar3 + 1;
  if ((param_4 == 0) && (param_7 = param_8, 0xb < *(short *)(param_1 + 6))) {
    param_7 = param_9;
  }
  lstrcpyA(pcVar3,param_7);
  cVar1 = *pcVar3;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  *param_2 = ((char)pcVar3 - (char)param_2) + -1;
  return;
}


