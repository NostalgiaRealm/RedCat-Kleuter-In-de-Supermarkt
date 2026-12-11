
/* ==== FUN_0045e716 @ 0045e716 ==== 
 * signature: undefined4 __stdcall FUN_0045e716(int * param_1, short param_2)
 * body: 0045e716-0045e73e
 */

undefined4 FUN_0045e716(int *param_1,short param_2)

{
  short sVar1;
  
  if (param_1 != (int *)0x0) {
    sVar1 = param_2 + -1;
    if ((-1 < sVar1) && ((int)sVar1 < *(int *)(*param_1 + 8))) {
      return *(undefined4 *)(sVar1 * 6 + 0x1c + *param_1);
    }
  }
  return 0;
}


