
/* ==== FUN_100020d0 @ 100020d0 ==== 
 * signature: bool __stdcall FUN_100020d0(char * param_1)
 * body: 100020d0-10002100
 */

bool FUN_100020d0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = __strcmpi(param_1 + (~uVar3 - 5),&DAT_10012a44);
  return iVar2 == 0;
}


