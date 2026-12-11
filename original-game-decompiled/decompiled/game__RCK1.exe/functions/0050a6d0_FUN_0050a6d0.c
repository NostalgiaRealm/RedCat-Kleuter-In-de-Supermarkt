
/* ==== FUN_0050a6d0 @ 0050a6d0 ==== 
 * signature: int __cdecl FUN_0050a6d0(int param_1, int * param_2, int * param_3, char * param_4, int param_5)
 * body: 0050a6d0-0050a7df
 */

int __cdecl FUN_0050a6d0(int param_1,int *param_2,int *param_3,char *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char local_204 [256];
  char local_104 [260];
  
  iVar2 = FUN_005097a0(param_1,param_3,local_204,0x100);
  if (iVar2 == 0) {
    if (local_204[0] == '\0') {
      return -1;
    }
    FUN_00509630(param_1,param_2,local_104,0x104);
    uVar3 = 0xffffffff;
    pcVar5 = local_204;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = 0xffffffff;
    pcVar5 = local_104;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (param_5 < (int)(~uVar4 + ~uVar3 + -1)) {
      return -0x7ffbffd3;
    }
    uVar3 = 0xffffffff;
    pcVar5 = local_104;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = param_4;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = local_204;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar2 = -1;
    do {
      pcVar5 = param_4;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar5 = param_4 + 1;
      cVar1 = *param_4;
      param_4 = pcVar5;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + -uVar3;
    pcVar5 = pcVar5 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}


