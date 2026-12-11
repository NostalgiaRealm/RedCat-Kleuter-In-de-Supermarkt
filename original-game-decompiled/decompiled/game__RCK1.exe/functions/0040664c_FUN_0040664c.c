
/* ==== FUN_0040664c @ 0040664c ==== 
 * signature: undefined __stdcall FUN_0040664c(int * param_1, undefined1 param_2)
 * body: 0040664c-00406667
 */

void FUN_0040664c(int *param_1,undefined1 param_2)

{
  if (*(int *)(*param_1 + 0x18) != -1) {
    *(undefined1 *)(*param_1 + 0x4a) = param_2;
    FUN_004060d0(param_1);
  }
  return;
}


