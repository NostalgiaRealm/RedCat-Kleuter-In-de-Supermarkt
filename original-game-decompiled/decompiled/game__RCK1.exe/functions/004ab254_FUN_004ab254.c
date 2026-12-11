
/* ==== FUN_004ab254 @ 004ab254 ==== 
 * signature: undefined4 __stdcall FUN_004ab254(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004ab254-004ab309
 */

undefined4 FUN_004ab254(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  if (param_1 != 0) {
    FUN_00458d1b(1);
  }
  local_18 = *param_3;
  local_14 = param_3[1];
  uVar1 = *param_2;
  local_10 = (short)uVar1 + -4;
  local_c = (short)uVar1 + 4;
  uVar4 = 1;
  local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
  local_e = local_8._2_2_ + -4;
  local_a = local_8._2_2_ + 4;
  local_8 = uVar1;
  while (iVar3 = FUN_00459344(), iVar3 == 0) {
    local_8 = DAT_00538328;
    if (param_1 == 0) {
      FUN_004dda5b((short *)&local_8);
    }
    uVar2 = FUN_004df705(local_8,(short *)&local_18);
    if (((char)uVar2 != '\0') || (uVar2 = FUN_004df705(local_8,&local_10), (char)uVar2 == '\0'))
    goto LAB_004ab2f5;
  }
  uVar4 = 0;
LAB_004ab2f5:
  if (param_1 != 0) {
    FUN_00458d1b(0);
  }
  return uVar4;
}


