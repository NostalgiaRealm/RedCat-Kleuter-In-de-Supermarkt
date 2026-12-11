
/* ==== FUN_004794f0 @ 004794f0 ==== 
 * signature: undefined __stdcall FUN_004794f0(int * param_1, int param_2)
 * body: 004794f0-0047951b
 */

void FUN_004794f0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 8 + *param_1;
  FUN_004834fe(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18));
  FUN_004fd4db(param_1,param_2);
  return;
}


