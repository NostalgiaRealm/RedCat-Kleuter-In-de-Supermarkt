
/* ==== FUN_0050a960 @ 0050a960 ==== 
 * signature: undefined4 __stdcall FUN_0050a960(int * param_1, int * param_2, undefined4 * param_3)
 * body: 0050a960-0050a9ab
 */

undefined4 FUN_0050a960(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00507030(param_2,(int *)&DAT_005246c0);
  if (iVar1 == 0) {
    iVar1 = FUN_00507030(param_2,(int *)&DAT_00524720);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 0x80040004;
    }
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


