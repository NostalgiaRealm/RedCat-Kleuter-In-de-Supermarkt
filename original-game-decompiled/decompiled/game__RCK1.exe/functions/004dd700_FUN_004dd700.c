
/* ==== FUN_004dd700 @ 004dd700 ==== 
 * signature: undefined __stdcall FUN_004dd700(int * param_1, int * param_2)
 * body: 004dd700-004dd786
 */

void FUN_004dd700(int *param_1,int *param_2)

{
  if ((((param_1 != (int *)0x0) && ((undefined2 *)*param_1 != (undefined2 *)0x0)) &&
      (param_2 != (int *)0x0)) && ((undefined2 *)*param_2 != (undefined2 *)0x0)) {
    *(undefined2 *)*param_2 = *(undefined2 *)*param_1;
    *(undefined2 *)(*param_2 + 0xe) = *(undefined2 *)(*param_1 + 0xe);
    FID_conflict__memcpy((void *)(*param_2 + 0x14),(void *)(*param_1 + 0x14),8);
    FUN_004dd69a(*(int **)(*param_1 + 2),*(int **)(*param_2 + 2));
    FUN_004dd66c(*(undefined4 **)(*param_1 + 6),*(undefined4 **)(*param_2 + 6));
    FUN_004dd66c(*(undefined4 **)(*param_1 + 10),*(undefined4 **)(*param_2 + 10));
    FUN_004dd66c(*(undefined4 **)(*param_1 + 0x10),*(undefined4 **)(*param_2 + 0x10));
  }
  return;
}


