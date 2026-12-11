
/* ==== FUN_004e90c4 @ 004e90c4 ==== 
 * signature: undefined4 __stdcall FUN_004e90c4(int * param_1, int param_2, int * param_3)
 * body: 004e90c4-004e90fc
 */

undefined4 FUN_004e90c4(int *param_1,int param_2,int *param_3)

{
  int in_EAX;
  uint uVar1;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) &&
     (in_EAX = FUN_0045a04b(param_1), param_2 < in_EAX)) {
    uVar1 = FUN_0045a023(param_1,param_2 + 1);
    *param_3 = uVar1;
    return uVar1 & 0xffff0000;
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),0xffce);
}


