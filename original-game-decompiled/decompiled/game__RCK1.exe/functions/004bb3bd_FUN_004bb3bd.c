
/* ==== FUN_004bb3bd @ 004bb3bd ==== 
 * signature: undefined __stdcall FUN_004bb3bd(int * param_1, int param_2)
 * body: 004bb3bd-004bb3e8
 */

void FUN_004bb3bd(int *param_1,int param_2)

{
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  FUN_004bb3e9(param_1,(uint *)(param_2 + 1));
  return;
}


