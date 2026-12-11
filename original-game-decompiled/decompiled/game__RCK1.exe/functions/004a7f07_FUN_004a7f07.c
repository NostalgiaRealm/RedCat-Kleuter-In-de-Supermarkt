
/* ==== FUN_004a7f07 @ 004a7f07 ==== 
 * signature: undefined __stdcall FUN_004a7f07(undefined4 param_1, short * param_2)
 * body: 004a7f07-004a7fdf
 */

void FUN_004a7f07(undefined4 param_1,short *param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined2 uVar4;
  
  piVar2 = *(int **)(param_2 + 1);
  sVar1 = *param_2;
  if (piVar2 == (int *)0x0) {
    if (sVar1 < 0) {
      if (param_1._2_2_ == 0) {
        return;
      }
      FUN_00412a59(DAT_0052e5d8,-sVar1,(short)param_1);
      return;
    }
    if (param_1._2_2_ != 0) {
      uVar3 = FUN_00412a3d(CONCAT22((short)((uint)unaff_ESI >> 0x10),sVar1),(short *)&param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_00412c4f(DAT_0052e5d8,sVar1,(short)param_1);
      return;
    }
    uVar4 = 0xfffe;
  }
  else {
    if (*(short *)(*piVar2 + 0x12) == 2) {
      if (sVar1 == 0) {
        FUN_004a7eaf(piVar2,(short)param_1);
        return;
      }
      if (sVar1 != (short)param_1) {
        return;
      }
      FUN_004a7eaf(piVar2,param_1._2_2_);
      return;
    }
    if (*(short *)(*piVar2 + 0x12) == 8) {
      FUN_004a85a6(piVar2,param_1);
      return;
    }
    uVar4 = 0;
  }
  FUN_004169b7(uVar4);
  return;
}


