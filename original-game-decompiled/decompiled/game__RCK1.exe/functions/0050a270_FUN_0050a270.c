
/* ==== FUN_0050a270 @ 0050a270 ==== 
 * signature: undefined __cdecl FUN_0050a270(char * param_1, char * param_2, char * param_3)
 * body: 0050a270-0050a307
 */

void __cdecl FUN_0050a270(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 == (char *)0x0) {
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
    }
    if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
  }
  else {
    uVar2 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = param_1 + (~uVar2 - 1);
    cVar1 = *pcVar4;
    while ((cVar1 != '\\' && (param_1 < pcVar4))) {
      pcVar4 = pcVar4 + -1;
      cVar1 = *pcVar4;
    }
    if (param_3 != (char *)0x0) {
      uVar2 = 0xffffffff;
      pcVar5 = pcVar4 + 1;
      do {
        pcVar6 = pcVar5;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar5 = pcVar6 + -uVar2;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_3 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        param_3 = param_3 + 1;
      }
    }
    if (param_2 != (char *)0x0) {
      pcVar4 = pcVar4 + (1 - (int)param_1);
      pcVar5 = param_2;
      for (uVar2 = (uint)pcVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)param_1;
        param_1 = param_1 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = (uint)pcVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = *param_1;
        param_1 = param_1 + 1;
        pcVar5 = pcVar5 + 1;
      }
      param_2[(int)pcVar4] = '\0';
      return;
    }
  }
  return;
}


