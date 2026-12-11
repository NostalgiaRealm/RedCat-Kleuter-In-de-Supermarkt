
/* ==== FUN_004938f4 @ 004938f4 ==== 
 * signature: undefined __stdcall FUN_004938f4(uint * param_1, byte * param_2)
 * body: 004938f4-00493944
 */

void FUN_004938f4(uint *param_1,byte *param_2)

{
  int *piVar1;
  size_t sVar2;
  
  piVar1 = (int *)FUN_00417896(*param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if (*param_2 == 0xff) {
      sVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar2 = (size_t)*param_2;
    }
    FUN_00415867(piVar1,1,param_2,sVar2 + 2);
    FUN_00417aea(*param_1,9);
  }
  return;
}


