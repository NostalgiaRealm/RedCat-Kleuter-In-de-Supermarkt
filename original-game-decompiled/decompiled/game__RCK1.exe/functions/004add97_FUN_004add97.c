
/* ==== FUN_004add97 @ 004add97 ==== 
 * signature: undefined __stdcall FUN_004add97(char * param_1, short param_2)
 * body: 004add97-004addc9
 */

void FUN_004add97(char *param_1,short param_2)

{
  uint *puVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  puVar1 = (uint *)FUN_004add32();
  iVar3 = (int)param_2;
  piVar4 = &local_8;
  sVar2 = _strlen(param_1);
  FUN_004edff7(puVar1,param_1,sVar2,iVar3,piVar4);
  return;
}


