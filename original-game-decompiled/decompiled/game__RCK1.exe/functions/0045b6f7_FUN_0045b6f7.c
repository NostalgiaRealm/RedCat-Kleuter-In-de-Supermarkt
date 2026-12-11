
/* ==== FUN_0045b6f7 @ 0045b6f7 ==== 
 * signature: undefined __stdcall FUN_0045b6f7(undefined4 * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0045b6f7-0045b756
 */

void FUN_0045b6f7(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  if (0x45a < *(short *)(param_3 + 8)) {
    iVar1 = FUN_0045dd0f(param_1,0x466d6170,param_4);
    if (iVar1 != -1) {
      DAT_0052f748 = FUN_004edbfc((int)param_1,iVar1,&local_8);
    }
    if (DAT_0052f748 == 0) {
      FUN_00463981(*(int **)(param_3 + 10),local_8);
    }
  }
  return;
}


