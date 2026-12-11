
/* ==== FUN_004cc575 @ 004cc575 ==== 
 * signature: undefined4 __stdcall FUN_004cc575(int * param_1, undefined4 * param_2)
 * body: 004cc575-004cc5a9
 */

undefined4 FUN_004cc575(int *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 != (int *)0x0) && (*(short *)(*param_1 + 0xe) == -0x4000)) {
    FUN_004c8550(*param_1,&local_8,param_2);
  }
  return local_8;
}


