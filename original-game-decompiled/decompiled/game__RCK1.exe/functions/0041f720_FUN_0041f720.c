
/* ==== FUN_0041f720 @ 0041f720 ==== 
 * signature: int __stdcall FUN_0041f720(int param_1, short param_2, undefined2 * param_3)
 * body: 0041f720-0041f778
 */

int FUN_0041f720(int param_1,short param_2,undefined2 *param_3)

{
  int iVar1;
  int local_14;
  undefined4 local_10;
  undefined2 local_c [2];
  undefined2 local_8;
  
  iVar1 = (int)param_2;
  if (*(int *)(param_1 + 0x14) < iVar1) {
    iVar1 = -0x7ffbf828;
  }
  else {
    local_10 = *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + iVar1 * 8);
    local_14 = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 8 + -8);
    iVar1 = FUN_00456a08(&local_14,(int *)local_c);
    if (iVar1 == 0) {
      param_3[1] = local_8;
      *param_3 = local_c[0];
      iVar1 = 0;
    }
  }
  return iVar1;
}


