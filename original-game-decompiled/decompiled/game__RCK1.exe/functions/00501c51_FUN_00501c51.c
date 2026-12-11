
/* ==== FUN_00501c51 @ 00501c51 ==== 
 * signature: int * __stdcall FUN_00501c51(int * param_1)
 * body: 00501c51-00501d07
 */

int * FUN_00501c51(int *param_1)

{
  uint uVar1;
  int iVar2;
  HMENU pHVar3;
  int iVar4;
  undefined8 uVar5;
  int local_1c;
  int local_18;
  int local_c;
  
  uVar1 = GetWindowLongA(DAT_00538554,-0x10);
  uVar5 = FUN_005025de(uVar1);
  local_c = (int)uVar5;
  iVar4 = -(int)((ulonglong)uVar5 >> 0x20);
  param_1[1] = iVar4;
  *param_1 = -local_c;
  if (DAT_0052c504 == 1) {
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = FUN_004b663e(4);
      param_1[1] = (iVar4 - iVar2) + 1;
    }
  }
  else if (DAT_0052c504 == 2) {
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = FUN_004b663e(4);
      param_1[1] = (iVar4 - iVar2) + 1;
    }
    pHVar3 = GetMenu(DAT_00538554);
    if (pHVar3 != (HMENU)0x0) {
      iVar4 = FUN_004b663e(0xf);
      param_1[1] = param_1[1] - iVar4;
    }
  }
  FUN_005019f9(DAT_00538554,&local_1c);
  *param_1 = *param_1 + local_1c;
  param_1[1] = param_1[1] + local_18;
  return param_1;
}


