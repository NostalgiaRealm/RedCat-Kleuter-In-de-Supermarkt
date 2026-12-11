
/* ==== FUN_004166c8 @ 004166c8 ==== 
 * signature: uint __stdcall FUN_004166c8(uint param_1, short * param_2)
 * body: 004166c8-00416725
 */

uint FUN_004166c8(uint param_1,short *param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (param_1._2_2_ != 0) {
    sVar1 = FUN_00412a59(DAT_0052e5d8,param_2[3],(short)param_1);
    if (sVar1 != 0) {
      param_1 = CONCAT22(param_1._2_2_,sVar1);
      uVar3 = FUN_004a854b(*param_2,*(undefined4 *)(param_2 + 1),param_1);
      uVar2 = FUN_00412c4f(DAT_0052e5d8,param_2[3],(short)uVar3);
      param_1._2_2_ = (short)((uint)uVar3 >> 0x10);
      param_1 = CONCAT22(param_1._2_2_,uVar2);
    }
  }
  return param_1;
}


