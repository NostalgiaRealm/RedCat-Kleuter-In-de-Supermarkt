
/* ==== FUN_00401b7c @ 00401b7c ==== 
 * signature: undefined __stdcall FUN_00401b7c(uint * param_1, uint * param_2, int * param_3, uint param_4)
 * body: 00401b7c-00401baa
 */

void FUN_00401b7c(uint *param_1,uint *param_2,int *param_3,uint param_4)

{
  if (*param_3 != 0) {
    FUN_004bf3ba(param_3);
    FUN_004c589a((uint *)(param_3 + 1),param_2,(uint *)((int)param_3 + 10),param_1,param_4,
                 (uint *)0x0);
  }
  return;
}


