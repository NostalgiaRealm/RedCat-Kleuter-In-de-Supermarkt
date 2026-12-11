
/* ==== FUN_0043294e @ 0043294e ==== 
 * signature: undefined4 __stdcall FUN_0043294e(short param_1, undefined4 param_2)
 * body: 0043294e-004329ad
 */

undefined4 FUN_0043294e(short param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  
  sVar4 = 1;
  uVar2 = FUN_004169b7(0);
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      uVar3 = FUN_00416997(sVar4,param_2._2_2_);
      sVar1 = FUN_00432923(uVar3);
      if (param_1 == sVar1) {
        return uVar3;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return uVar2;
}


