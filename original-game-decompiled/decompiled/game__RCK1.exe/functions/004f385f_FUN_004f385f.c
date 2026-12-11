
/* ==== FUN_004f385f @ 004f385f ==== 
 * signature: undefined __stdcall FUN_004f385f(undefined4 param_1, int * param_2)
 * body: 004f385f-004f3875
 */

void FUN_004f385f(undefined4 param_1,int *param_2)

{
  if (*(short *)(*param_2 + 0x50) == -1) {
    *(undefined4 *)(*param_2 + 0x4a) = param_1;
  }
  return;
}


