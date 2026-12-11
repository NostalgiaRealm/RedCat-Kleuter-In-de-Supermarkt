
/* ==== FUN_0046ae36 @ 0046ae36 ==== 
 * signature: int __stdcall FUN_0046ae36(uint param_1, uint param_2, int * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, int param_8)
 * body: 0046ae36-0046aef5
 */

int FUN_0046ae36(uint param_1,uint param_2,int *param_3,uint *param_4,uint *param_5,uint *param_6,
                uint *param_7,int param_8)

{
  int iVar1;
  
  iVar1 = FUN_0046aa25(param_3,param_1,0x101,0x5257f0,0x525870,param_6,param_4,param_8);
  if (iVar1 == 0) {
    iVar1 = FUN_0046aa25(param_3 + param_1,param_2,0,0x5258f0,0x525968,param_7,param_5,param_8);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      if (iVar1 == -3) {
        *(char **)(param_8 + 0x18) = s_oversubscribed_literal_length_tr_0052996c;
      }
      else if (iVar1 == -5) {
        iVar1 = -3;
        FUN_0046b09c(*param_7,param_8);
        *(char **)(param_8 + 0x18) = s_incomplete_literal_length_tree_0052994c;
      }
      FUN_0046b09c(*param_6,param_8);
    }
  }
  else if (iVar1 == -3) {
    *(char **)(param_8 + 0x18) = s_oversubscribed_literal_length_tr_0052996c;
  }
  else if (iVar1 == -5) {
    FUN_0046b09c(*param_6,param_8);
    *(char **)(param_8 + 0x18) = s_incomplete_literal_length_tree_0052994c;
    iVar1 = -3;
  }
  return iVar1;
}


