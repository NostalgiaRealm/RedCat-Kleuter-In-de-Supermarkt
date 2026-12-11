
/* ==== FUN_0044ba85 @ 0044ba85 ==== 
 * signature: undefined4 __stdcall FUN_0044ba85(char * param_1, char * param_2)
 * body: 0044ba85-0044bac2
 */

undefined4 FUN_0044ba85(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  pcVar2 = param_2;
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *param_1;
    if (cVar1 == '\0') break;
    param_1 = param_1 + 1;
    uVar3 = uVar3 + 1;
    *pcVar2 = cVar1;
  } while ((int)uVar3 < 0x104);
  param_2[(uVar3 & 0xffff) + 1] = '\0';
  if (0xfe < (ushort)uVar3) {
    uVar3 = 0xff;
  }
  *param_2 = (char)uVar3;
  return 0;
}


