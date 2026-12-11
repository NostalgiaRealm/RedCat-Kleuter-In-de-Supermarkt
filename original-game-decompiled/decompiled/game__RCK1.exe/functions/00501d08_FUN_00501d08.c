
/* ==== FUN_00501d08 @ 00501d08 ==== 
 * signature: int * __stdcall FUN_00501d08(int * param_1)
 * body: 00501d08-00501dca
 */

int * FUN_00501d08(int *param_1)

{
  uint uVar1;
  int iVar2;
  HMENU pHVar3;
  int iVar4;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined8 local_c;
  
  uVar1 = GetWindowLongA(DAT_00538554,-0x10);
  local_c = FUN_005025de(uVar1);
  FUN_005019f9(DAT_00538554,&local_1c);
  *param_1 = local_14 - local_1c;
  param_1[1] = local_10 - local_18;
  *param_1 = (local_14 - local_1c) + (int)local_c * 2;
  iVar4 = (local_10 - local_18) + local_c._4_4_ * 2;
  param_1[1] = iVar4;
  if (DAT_0052c504 == 1) {
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = FUN_004b663e(4);
      param_1[1] = iVar2 + iVar4 + -1;
    }
  }
  else if (DAT_0052c504 == 2) {
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = FUN_004b663e(4);
      param_1[1] = iVar2 + iVar4 + -1;
    }
    pHVar3 = GetMenu(DAT_00538554);
    if (pHVar3 != (HMENU)0x0) {
      iVar4 = FUN_004b663e(0xf);
      param_1[1] = param_1[1] + iVar4;
    }
  }
  return param_1;
}


