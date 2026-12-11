
/* ==== FUN_004add4d @ 004add4d ==== 
 * signature: bool __stdcall FUN_004add4d(char * param_1, undefined2 * param_2)
 * body: 004add4d-004add96
 */

bool FUN_004add4d(char *param_1,undefined2 *param_2)

{
  char cVar1;
  int *piVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_c;
  undefined2 local_8 [2];
  
  piVar2 = FUN_004add32();
  puVar4 = (undefined4 *)local_8;
  piVar5 = &local_c;
  sVar3 = _strlen(param_1);
  cVar1 = FUN_004edee1(piVar2,param_1,sVar3,puVar4,piVar5);
  if (cVar1 != '\0') {
    *param_2 = local_8[0];
  }
  return cVar1 != '\0';
}


