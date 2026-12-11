
/* ==== FUN_00481a76 @ 00481a76 ==== 
 * signature: undefined __stdcall FUN_00481a76(int * param_1)
 * body: 00481a76-00481a89
 */

void FUN_00481a76(int *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_004824b5(param_1);
  *(uint **)(*param_1 + 0x22) = puVar1;
  return;
}


