
/* ==== FUN_0042f30c @ 0042f30c ==== 
 * signature: int __stdcall FUN_0042f30c(char * param_1)
 * body: 0042f30c-0042f391
 */

int FUN_0042f30c(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = param_1[5] + -0x30;
  param_1[5] = '\0';
  cVar1 = *param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if (DAT_0052cc3c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_0052ca30 + *pcVar4 * 2) & 1;
    }
    else {
      uVar2 = __isctype((int)*pcVar4,1);
    }
    if (uVar2 != 0) {
      iVar3 = _tolower((int)*pcVar4);
      *pcVar4 = (char)iVar3;
    }
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  iVar3 = _strcmp(param_1,s_sound_00528950);
  if (((iVar3 == 0) && (0 < iVar5)) && (iVar5 < 9)) {
    iVar5 = -iVar5;
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


