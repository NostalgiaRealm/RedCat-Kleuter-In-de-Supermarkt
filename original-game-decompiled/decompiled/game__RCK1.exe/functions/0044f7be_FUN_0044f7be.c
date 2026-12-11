
/* ==== FUN_0044f7be @ 0044f7be ==== 
 * signature: undefined4 __stdcall FUN_0044f7be(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 0044f7be-0044f7fd
 */

undefined4 FUN_0044f7be(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_00507030(param_2,(int *)&DAT_00525400);
  if ((iVar1 != 0) && (iVar1 = FUN_00507030(param_3,(int *)&DAT_00525420), iVar1 != 0)) {
    *param_4 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 1;
  }
  return 0;
}


