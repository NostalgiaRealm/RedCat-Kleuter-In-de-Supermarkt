
/* ==== FUN_004cc5aa @ 004cc5aa ==== 
 * signature: undefined __stdcall FUN_004cc5aa(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004cc5aa-004cc5cf
 */

void FUN_004cc5aa(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if ((param_1 != (int *)0x0) && (*(short *)(*param_1 + 0xe) == -0x4000)) {
    *param_2 = *(undefined4 *)(*param_1 + 0x34);
    *param_3 = 0;
  }
  return;
}


