
/* ==== FUN_00465b90 @ 00465b90 ==== 
 * signature: char * __stdcall FUN_00465b90(undefined * param_1, char * param_2)
 * body: 00465b90-00465c3a
 */

char * FUN_00465b90(undefined *param_1,char *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_2;
  pbVar1 = (byte *)FUN_0045aaae(param_1);
  FUN_004b9db8(pbVar1,pcVar4);
  sVar2 = _strlen(param_2);
  pcVar4 = param_2 + sVar2 + 1;
  pcVar3 = pcVar4;
  pbVar1 = (byte *)FUN_0045aac6(param_1);
  FUN_004b9db8(pbVar1,pcVar3);
  sVar2 = _strlen(pcVar4);
  pcVar4 = pcVar4 + sVar2 + 1;
  if (param_1 != (undefined *)0x1) {
    pcVar3 = pcVar4;
    pbVar1 = (byte *)FUN_0045aaae((undefined *)0x1);
    FUN_004b9db8(pbVar1,pcVar3);
    sVar2 = _strlen(pcVar4);
    pcVar4 = pcVar4 + sVar2 + 1;
    pcVar3 = pcVar4;
    pbVar1 = (byte *)FUN_0045aac6((undefined *)0x1);
    FUN_004b9db8(pbVar1,pcVar3);
    sVar2 = _strlen(pcVar4);
    pcVar4 = pcVar4 + sVar2 + 1;
  }
  *pcVar4 = '\0';
  pcVar3 = _strchr(param_2,0);
  pcVar4 = (char *)0x0;
  if ((pcVar3 != (char *)0x0) &&
     (pcVar4 = _strchr(pcVar3 + 1,0), pcVar3 = pcVar4, pcVar4 != (char *)0x0)) {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + -1;
    } while (pcVar4[-1] != '.');
  }
  return pcVar4;
}


