
/* ==== FUN_004e189a @ 004e189a ==== 
 * signature: undefined __stdcall FUN_004e189a(char * param_1)
 * body: 004e189a-004e18d0
 */

void FUN_004e189a(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return;
    }
    if ((cVar1 != '\t') && (cVar1 != ' ')) {
      pcVar3 = pcVar3 + 1;
    }
    pcVar2 = pcVar2 + 1;
    if (pcVar3 != pcVar2) {
      *pcVar3 = *pcVar2;
    }
  } while ((int)pcVar3 - (int)param_1 < 8);
  *pcVar3 = '\0';
  return;
}


