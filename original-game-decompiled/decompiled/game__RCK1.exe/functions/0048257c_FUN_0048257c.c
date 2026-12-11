
/* ==== FUN_0048257c @ 0048257c ==== 
 * signature: undefined __stdcall FUN_0048257c(int * param_1)
 * body: 0048257c-004825be
 */

void FUN_0048257c(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_00535d8a != 2)) {
    FUN_004834fe(DAT_00535d8c,DAT_00535d90);
    DAT_00535d8c = *param_1;
    DAT_00535d90 = (uint *)param_1[1];
    FUN_0048353d(&DAT_00535d8c);
  }
  return;
}


