
/* ==== FUN_004ee175 @ 004ee175 ==== 
 * signature: uint __stdcall FUN_004ee175(char * param_1, char param_2)
 * body: 004ee175-004ee1c0
 */

uint FUN_004ee175(char *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = _tolower((int)param_2);
    if (*param_1 != '\0') {
      do {
        iVar3 = _tolower((int)*param_1);
        if (iVar3 == (char)iVar2) break;
        param_1 = param_1 + 1;
      } while (*param_1 != '\0');
    }
    uVar1 = (*param_1 == '\0') - 1 & (uint)param_1;
  }
  return uVar1;
}


