
/* ==== FUN_0044f728 @ 0044f728 ==== 
 * signature: undefined4 __stdcall FUN_0044f728(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 0044f728-0044f772
 */

undefined4 FUN_0044f728(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *local_8;
  
  iVar1 = FUN_00507030(param_3,(int *)&DAT_00524900);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_4 + 0x20))(param_4,param_1,0,&local_8);
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 0xc))(local_8);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return 0;
}


