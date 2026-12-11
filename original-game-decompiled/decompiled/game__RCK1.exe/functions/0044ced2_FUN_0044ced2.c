
/* ==== FUN_0044ced2 @ 0044ced2 ==== 
 * signature: undefined4 __stdcall FUN_0044ced2(int * param_1, int param_2, undefined4 * param_3)
 * body: 0044ced2-0044cf01
 */

undefined4 FUN_0044ced2(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 == (int *)0x0) || (param_2 < 1)) || (*(int *)(*param_1 + 8) < param_2)) {
    uVar1 = 0x800407d8;
  }
  else {
    *param_3 = *(undefined4 *)(param_2 * 0x2a + -0x16 + *param_1);
  }
  return uVar1;
}


