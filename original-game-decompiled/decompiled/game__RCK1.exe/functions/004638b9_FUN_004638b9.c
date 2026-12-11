
/* ==== FUN_004638b9 @ 004638b9 ==== 
 * signature: int __stdcall FUN_004638b9(undefined4 * param_1, int param_2)
 * body: 004638b9-004638d8
 */

int FUN_004638b9(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  pcVar2 = (char *)*param_1;
  while (param_2 = param_2 + -1, -1 < param_2) {
    pcVar4 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar4;
    if (cVar1 == '\r') {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


