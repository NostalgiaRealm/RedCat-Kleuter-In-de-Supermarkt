
/* ==== FUN_004e59c1 @ 004e59c1 ==== 
 * signature: int __stdcall FUN_004e59c1(int * param_1, int * param_2, undefined4 param_3, int * param_4, int * param_5)
 * body: 004e59c1-004e5a39
 */

int FUN_004e59c1(int *param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  int local_58 [17];
  int local_14 [4];
  
  FUN_004e4da8(param_1,param_2,local_58);
  FUN_004e5188(param_1,param_2,0x1783,local_14,0x10);
  iVar1 = FUN_004e5d1f(local_58,local_14,param_4,param_5);
  if (iVar1 == 0) {
    DAT_00536db8 = 1;
    FUN_004e7518(local_58,0x1781,0,(int *)&DAT_00536db8,0);
    FUN_004e4f50(param_1,param_2,local_58);
  }
  return iVar1;
}


