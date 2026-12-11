
/* ==== FUN_004851e1 @ 004851e1 ==== 
 * signature: uint __stdcall FUN_004851e1(undefined4 param_1, char * param_2, int * param_3)
 * body: 004851e1-0048520f
 */

uint FUN_004851e1(undefined4 param_1,char *param_2,int *param_3)

{
  short sVar1;
  size_t sVar2;
  
  sVar2 = _strlen(param_2);
  sVar1 = FUN_00484151(param_2,sVar2);
  *param_3 = (int)sVar1;
  return -(uint)(sVar1 == -1) & 0x80040001;
}


