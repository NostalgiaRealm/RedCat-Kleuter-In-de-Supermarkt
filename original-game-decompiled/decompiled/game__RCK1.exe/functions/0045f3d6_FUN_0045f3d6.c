
/* ==== FUN_0045f3d6 @ 0045f3d6 ==== 
 * signature: undefined4 __stdcall FUN_0045f3d6(int * param_1, int param_2, undefined1 * param_3)
 * body: 0045f3d6-0045f411
 */

uint FUN_0045f3d6(int *param_1,int param_2,undefined1 *param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int local_8;
  
  if (((param_1 != (int *)0x0) && (in_EAX = 0, param_2 != 0)) &&
     (in_EAX = FUN_00426e97(param_2,&local_8), (char)in_EAX != '\0')) {
    uVar1 = FUN_0045f3b0(param_1,local_8,param_3);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


