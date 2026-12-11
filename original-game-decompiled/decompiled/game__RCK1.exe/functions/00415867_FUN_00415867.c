
/* ==== FUN_00415867 @ 00415867 ==== 
 * signature: undefined __stdcall FUN_00415867(int * param_1, short param_2, void * param_3, size_t param_4)
 * body: 00415867-00415898
 */

void FUN_00415867(int *param_1,short param_2,void *param_3,size_t param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00415840(param_1,'\x01' - (param_4 == 0));
  if (puVar1 != (uint *)0x0) {
    DAT_0052f748 = FUN_004fcfa2(puVar1,param_2,param_3,param_4);
  }
  return;
}


