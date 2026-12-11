
/* ==== FUN_0049192b @ 0049192b ==== 
 * signature: undefined __stdcall FUN_0049192b(undefined4 param_1, int param_2, short param_3, uint * param_4)
 * body: 0049192b-00491987
 */

void FUN_0049192b(undefined4 param_1,int param_2,short param_3,uint *param_4)

{
  int iVar1;
  int local_c;
  uint *local_8;
  
  if (param_2 != 0) {
    iVar1 = param_2 + -1;
    if (DAT_00535d44 != iVar1) {
      FUN_00483b0c((short)iVar1);
    }
    local_8 = param_4;
    local_c = 1;
    FUN_0048400c(*(int **)(iVar1 * 0x16 + 0x26 + *DAT_00535d2a),param_3 + -1,&local_c);
    FUN_004834fe(local_c,local_8);
  }
  return;
}


