
/* ==== FUN_00508800 @ 00508800 ==== 
 * signature: undefined4 __cdecl FUN_00508800(char * param_1)
 * body: 00508800-00508844
 */

undefined4 __cdecl FUN_00508800(char *param_1)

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
  if ((int)(~uVar2 - 1) < 5) {
    iVar3 = 0;
  }
  else {
    iVar3 = ~uVar2 - 5;
  }
  pcVar4 = param_1 + iVar3;
  if (((*pcVar4 == '.') && (((pcVar4[1] == 'x' || (pcVar4[1] == 'X')) && (pcVar4[2] == '3')))) &&
     (pcVar4[3] == '2')) {
    return 1;
  }
  return 0;
}


