
/* ==== FUN_005019f9 @ 005019f9 ==== 
 * signature: undefined __stdcall FUN_005019f9(undefined4 param_1, undefined4 * param_2)
 * body: 005019f9-00501a38
 */

void FUN_005019f9(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_004b66eb(DAT_00538554,2);
  if (iVar1 != 0) {
    local_2c = 0x28;
    iVar1 = FUN_004b673d(iVar1,&local_2c);
    if (iVar1 != 0) {
      *param_2 = local_28;
      param_2[1] = uStack_24;
      param_2[2] = uStack_20;
      param_2[3] = uStack_1c;
    }
  }
  return;
}


