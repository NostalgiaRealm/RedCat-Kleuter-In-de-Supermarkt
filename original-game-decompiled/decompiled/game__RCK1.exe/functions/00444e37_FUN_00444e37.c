
/* ==== FUN_00444e37 @ 00444e37 ==== 
 * signature: int __stdcall FUN_00444e37(undefined4 param_1, int param_2)
 * body: 00444e37-00444eae
 */

int FUN_00444e37(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = FUN_00505904();
  if (param_2 == -4) {
    local_14 = FUN_00505938();
    FUN_00505986();
  }
  else {
    local_14 = param_2;
    FUN_00443064();
  }
  FUN_00505986();
  FUN_0050584e();
  if (local_14 <= iVar1) {
    iVar1 = local_14;
  }
  return iVar1;
}


