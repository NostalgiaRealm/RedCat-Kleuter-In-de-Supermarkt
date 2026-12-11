
/* ==== FUN_004ee102 @ 004ee102 ==== 
 * signature: int __stdcall FUN_004ee102(char * param_1, char * param_2, int param_3)
 * body: 004ee102-004ee174
 */

int FUN_004ee102(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  for (; ((bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1 && (*param_1 != '\0')) &&
         (*param_2 != '\0')); param_2 = param_2 + 1) {
    iVar2 = _tolower((int)*param_1);
    iVar3 = _tolower((int)*param_2);
    if (iVar2 - iVar3 != 0) {
      return iVar2 - iVar3;
    }
    param_1 = param_1 + 1;
  }
  if (param_3 < 0) {
    iVar2 = 0;
  }
  else if (*param_1 == '\0') {
    iVar2 = (*param_2 == '\0') - 1;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


