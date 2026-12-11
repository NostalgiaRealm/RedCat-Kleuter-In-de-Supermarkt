
/* ==== FUN_0044d923 @ 0044d923 ==== 
 * signature: undefined4 __stdcall FUN_0044d923(int * param_1, int param_2)
 * body: 0044d923-0044d949
 */

undefined4 FUN_0044d923(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x14))
                      (param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),
                       *(undefined4 *)(param_2 + 0x18),param_2 + 0xc);
  }
  return uVar1;
}


