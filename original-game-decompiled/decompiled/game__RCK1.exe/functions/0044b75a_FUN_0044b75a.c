
/* ==== FUN_0044b75a @ 0044b75a ==== 
 * signature: int __stdcall FUN_0044b75a(short * param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 * param_5, undefined1 * param_6)
 * body: 0044b75a-0044b7b6
 */

int FUN_0044b75a(short *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
                undefined4 *param_5,undefined1 *param_6)

{
  undefined4 uVar1;
  undefined1 local_40 [56];
  int local_8;
  
  local_8 = 0;
  local_8 = FUN_0044b82a(param_1,(int)local_40);
  if (local_8 == 0) {
    uVar1 = FUN_004f5a6b(DAT_0052f752,(short)*(undefined4 *)(param_1 + 2) + 5,param_2,param_3,
                         param_4,param_5,&local_8);
    *param_6 = (char)uVar1;
    FUN_0044b90a((int)local_40);
  }
  return local_8;
}


