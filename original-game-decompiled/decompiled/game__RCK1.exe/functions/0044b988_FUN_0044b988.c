
/* ==== FUN_0044b988 @ 0044b988 ==== 
 * signature: undefined4 __stdcall FUN_0044b988(char * param_1, char * param_2, int param_3)
 * body: 0044b988-0044b9bb
 */

undefined4 FUN_0044b988(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3 + -1) {
    do {
      cVar1 = *param_1;
      if (cVar1 == '\0') break;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      *param_2 = cVar1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3 + -1);
  }
  *param_2 = '\0';
  return 0;
}


