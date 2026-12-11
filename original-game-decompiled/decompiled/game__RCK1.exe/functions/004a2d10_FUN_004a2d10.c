
/* ==== FUN_004a2d10 @ 004a2d10 ==== 
 * signature: undefined __stdcall FUN_004a2d10(short param_1, short param_2, short * param_3, undefined4 param_4)
 * body: 004a2d10-004a2dab
 */

void FUN_004a2d10(short param_1,short param_2,short *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined *local_c;
  undefined4 local_8;
  
  FUN_004dda4b(&local_c);
  FUN_004e006e(DAT_00532b4e);
  local_8 = FUN_00416997(0xffff,0xff9c);
  bVar2 = (short)param_4 == (short)local_8;
  if (bVar2) {
    uVar1 = FUN_00416997(0xffff,0xff9c);
    local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
    bVar2 = param_4._2_2_ == local_8._2_2_;
    local_8 = uVar1;
    if (bVar2) {
      DAT_005287e0 = 1;
      goto LAB_004a2d6c;
    }
  }
  DAT_005287e0 = 0;
LAB_004a2d6c:
  FUN_0042a896(param_1,param_2,param_3);
  FUN_004c8bfa(*(int **)(DAT_00532b74 + 2));
  if ((DAT_0052aa34 == '\0') && (DAT_0052aa28 != '\0')) {
    FUN_004a4141();
  }
  FUN_004e006e(local_c);
  return;
}


