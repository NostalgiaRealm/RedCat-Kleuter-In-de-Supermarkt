
/* ==== FUN_0045d135 @ 0045d135 ==== 
 * signature: undefined __stdcall FUN_0045d135(int * param_1, uint param_2)
 * body: 0045d135-0045d187
 */

void FUN_0045d135(int *param_1,uint param_2)

{
  _memset(param_1,0,0x3312);
  FUN_0045d188((int)param_1);
  FUN_0045d21e(param_1);
  FUN_0045d232(param_1);
  if ((param_2 & 0x10) == 0) {
    FUN_0045e658(DAT_00532d7a,param_1,0);
  }
  *(undefined2 *)((int)param_1 + 0x8a) = 0xfffe;
  FUN_0045d68e((int)param_1);
  return;
}


