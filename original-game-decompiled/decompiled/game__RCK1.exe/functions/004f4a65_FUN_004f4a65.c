
/* ==== FUN_004f4a65 @ 004f4a65 ==== 
 * signature: undefined __stdcall FUN_004f4a65(short * param_1)
 * body: 004f4a65-004f4ac2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4a65(short *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00459283();
  if (DAT_0052c2bc < (int)uVar1) {
    FUN_004c01da();
    DAT_0052c2bc = uVar1 + 300;
  }
  FUN_00459390(0xffff,param_1,0,0);
  if (DAT_0052c2a4 != 0) {
    uVar1 = FUN_00459283();
    _DAT_0053739c = DAT_0052c2a4 + uVar1;
    DAT_00537380 = *(undefined4 *)param_1;
    DAT_00537384 = *(undefined4 *)(param_1 + 2);
    DAT_00537388 = *(undefined4 *)(param_1 + 4);
    DAT_0053738c = *(undefined4 *)(param_1 + 6);
  }
  return;
}


