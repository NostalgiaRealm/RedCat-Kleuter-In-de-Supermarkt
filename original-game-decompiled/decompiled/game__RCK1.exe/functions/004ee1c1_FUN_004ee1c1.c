
/* ==== FUN_004ee1c1 @ 004ee1c1 ==== 
 * signature: undefined __stdcall FUN_004ee1c1(int param_1)
 * body: 004ee1c1-004ee1eb
 */

void FUN_004ee1c1(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + 1);
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    if (*pcVar2 == ':') {
      *pcVar2 = '_';
    }
    if (*pcVar2 == '\\') {
      *pcVar2 = '_';
    }
    if (*pcVar2 == '/') {
      *pcVar2 = '_';
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  return;
}


