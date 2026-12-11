
/* ==== FUN_00481edc @ 00481edc ==== 
 * signature: undefined __stdcall FUN_00481edc(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00481edc-00481f0a
 */

void FUN_00481edc(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(*param_1 + 0x22);
  if (puVar1 == (uint *)0x0) {
    puVar1 = FUN_004824b5(param_1);
    *(uint **)(*param_1 + 0x22) = puVar1;
  }
  FUN_00481e2a(puVar1,param_2,param_3,param_4);
  return;
}


