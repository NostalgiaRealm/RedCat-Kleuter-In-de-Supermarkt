
/* ==== FUN_004c91f3 @ 004c91f3 ==== 
 * signature: undefined __stdcall FUN_004c91f3(void * param_1, byte param_2, uint param_3)
 * body: 004c91f3-004c9230
 */

void FUN_004c91f3(void *param_1,byte param_2,uint param_3)

{
  uint uVar1;
  
  for (; param_3 != 0; param_3 = param_3 - uVar1) {
    uVar1 = param_3;
    if (0xfffb < param_3) {
      uVar1 = 0xfffc;
    }
    uVar1 = uVar1 & 0xffff;
    _memset(param_1,(uint)param_2,uVar1);
    param_1 = (void *)((int)param_1 + uVar1);
  }
  return;
}


