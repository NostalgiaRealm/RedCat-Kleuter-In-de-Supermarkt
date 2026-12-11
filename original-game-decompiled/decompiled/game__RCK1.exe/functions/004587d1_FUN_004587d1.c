
/* ==== FUN_004587d1 @ 004587d1 ==== 
 * signature: undefined __stdcall FUN_004587d1(undefined4 param_1, int param_2)
 * body: 004587d1-004587fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004587d1(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_005387e4;
  if (param_2 != 0) {
    puVar1 = DAT_005387b4;
  }
  *puVar1 = param_1;
  DAT_0053832e._1_1_ = DAT_0053832e._1_1_ | 1;
  _DAT_00529134 = 0xffff;
  return;
}


