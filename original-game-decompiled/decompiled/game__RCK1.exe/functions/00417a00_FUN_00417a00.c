
/* ==== FUN_00417a00 @ 00417a00 ==== 
 * signature: int __stdcall FUN_00417a00(int * param_1)
 * body: 00417a00-00417a28
 */

int FUN_00417a00(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *param_1;
  local_8._2_2_ = (short)((uint)iVar1 >> 0x10);
  if (iVar1 < 0) {
    local_8 = CONCAT22(local_8._2_2_ + 1,0xffff);
    iVar1 = local_8;
  }
  local_8 = iVar1;
  return local_8;
}


