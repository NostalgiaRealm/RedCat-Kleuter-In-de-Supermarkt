
/* ==== _IsRootUNCName @ 00511510 ==== 
 * signature: undefined4 __cdecl _IsRootUNCName(char * param_1)
 * body: 00511510-00511580
 * note: Library Function - Single Match  _IsRootUNCName  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _IsRootUNCName
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _IsRootUNCName(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (((4 < ~uVar2 - 1) && ((*param_1 == '\\' || (*param_1 == '/')))) &&
     ((param_1[1] == '\\' || (param_1[1] == '/')))) {
    pcVar3 = param_1 + 2;
    do {
      pcVar4 = pcVar3;
      cVar1 = pcVar4[1];
      pcVar3 = pcVar4 + 1;
      if ((cVar1 == '\0') || (cVar1 == '\\')) break;
    } while (cVar1 != '/');
    if ((*pcVar3 != '\0') && (pcVar4[2] != '\0')) {
      while( true ) {
        pcVar4 = pcVar3;
        cVar1 = pcVar4[1];
        if (cVar1 == '\0') break;
        if ((cVar1 == '\\') || (pcVar3 = pcVar4 + 1, cVar1 == '/')) break;
      }
      if ((pcVar4[1] == '\0') || (pcVar4[2] == '\0')) {
        return 1;
      }
    }
  }
  return 0;
}


