
/* ==== FUN_10001cf0 @ 10001cf0 ==== 
 * signature: undefined __stdcall FUN_10001cf0(char * param_1)
 * body: 10001cf0-10001d1b
 */

void FUN_10001cf0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if ((0 < iVar3) && ((param_1 + iVar3)[-1] != '\\')) {
    param_1[iVar3] = '\\';
    param_1[~uVar2] = '\0';
  }
  return;
}


