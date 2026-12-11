
/* ==== FUN_005087d0 @ 005087d0 ==== 
 * signature: undefined __cdecl FUN_005087d0(char * param_1)
 * body: 005087d0-005087f4
 */

void __cdecl FUN_005087d0(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_1 + (~uVar2 - 1);
  if (pcVar3[-1] != '\\') {
    *pcVar3 = '\\';
    pcVar3[1] = '\0';
  }
  return;
}


