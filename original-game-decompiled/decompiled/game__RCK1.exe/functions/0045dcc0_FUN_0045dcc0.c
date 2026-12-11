
/* ==== FUN_0045dcc0 @ 0045dcc0 ==== 
 * signature: undefined4 __stdcall FUN_0045dcc0(int * param_1, int param_2, undefined4 param_3)
 * body: 0045dcc0-0045dcf0
 */

uint FUN_0045dcc0(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (((param_1 == (int *)0x0) || (param_2 < 0)) || (*(int *)(*param_1 + 8) <= param_2)) {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  else {
    *(undefined4 *)(param_2 * 0x120 + 0x130 + *param_1) = param_3;
    uVar1 = CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar1;
}


