
/* ==== FUN_0045166a @ 0045166a ==== 
 * signature: uint __stdcall FUN_0045166a(char * param_1, char * param_2)
 * body: 0045166a-004516a7
 */

uint FUN_0045166a(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  
  sVar1 = _strlen(param_1);
  sVar2 = _strlen(param_2);
  if ((int)sVar2 <= (int)sVar1) {
    param_1 = param_1 + (sVar1 - 4);
  }
  iVar3 = _strcmp(param_1,param_2);
  return -(uint)(iVar3 == 0) & (uint)param_1;
}


