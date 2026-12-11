
/* ==== FUN_0045f384 @ 0045f384 ==== 
 * signature: uint __stdcall FUN_0045f384(int * param_1, int param_2)
 * body: 0045f384-0045f39e
 */

uint FUN_0045f384(int *param_1,int param_2)

{
  return *(uint *)(**(int **)(*param_1 + 4) + 0x18 + param_2 * 8) & 0xff;
}


