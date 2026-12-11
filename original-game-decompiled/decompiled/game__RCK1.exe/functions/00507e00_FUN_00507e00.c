
/* ==== FUN_00507e00 @ 00507e00 ==== 
 * signature: undefined4 __cdecl FUN_00507e00(undefined4 param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00507e00-00507e1f
 */

undefined4 __cdecl FUN_00507e00(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00507030(param_2,(int *)&DAT_00524730);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  return 0;
}


