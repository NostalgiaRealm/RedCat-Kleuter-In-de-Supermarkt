
/* ==== FUN_00485d08 @ 00485d08 ==== 
 * signature: undefined __stdcall FUN_00485d08(uint * param_1)
 * body: 00485d08-00485d50
 */

void FUN_00485d08(uint *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = false;
  pcVar2 = (char *)FUN_005050ac(param_1);
  cVar1 = *pcVar2;
  pcVar3 = pcVar2;
  while (cVar1 != '\0') {
    if (*pcVar2 == '\n') {
      bVar4 = pcVar2[1] == '/';
    }
    if (!bVar4) {
      *pcVar3 = *pcVar2;
      pcVar3 = pcVar3 + 1;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  *pcVar3 = '\0';
  FUN_005050d2(param_1);
  return;
}


