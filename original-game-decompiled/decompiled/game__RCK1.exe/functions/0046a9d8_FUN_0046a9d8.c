
/* ==== FUN_0046a9d8 @ 0046a9d8 ==== 
 * signature: int __stdcall FUN_0046a9d8(int * param_1, uint * param_2, uint * param_3, int param_4)
 * body: 0046a9d8-0046aa24
 */

int FUN_0046a9d8(int *param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0046aa25(param_1,0x13,0x13,0,0,param_3,param_2,param_4);
  if (iVar1 == -3) {
    *(char **)(param_4 + 0x18) = s_oversubscribed_dynamic_bit_lengt_00529924;
  }
  else if (iVar1 == -5) {
    FUN_0046b09c(*param_3,param_4);
    *(char **)(param_4 + 0x18) = s_incomplete_dynamic_bit_lengths_t_00529900;
    iVar1 = -3;
  }
  return iVar1;
}


