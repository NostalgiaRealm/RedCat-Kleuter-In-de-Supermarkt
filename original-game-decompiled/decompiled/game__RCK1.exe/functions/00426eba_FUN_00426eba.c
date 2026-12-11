
/* ==== FUN_00426eba @ 00426eba ==== 
 * signature: undefined __stdcall FUN_00426eba(uint * param_1, int param_2, uint param_3)
 * body: 00426eba-00426eda
 */

void FUN_00426eba(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  param_1[0x1e] = param_3;
  uVar1 = FUN_00426cb9(param_1,param_2);
  *(short *)(param_1 + 0x20) = (short)uVar1;
  return;
}


