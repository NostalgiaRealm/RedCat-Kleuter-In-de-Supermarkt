
/* ==== FUN_004b9634 @ 004b9634 ==== 
 * signature: int * __stdcall FUN_004b9634(short param_1, int param_2)
 * body: 004b9634-004b96f6
 */

int * FUN_004b9634(short param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *extraout_EAX;
  short sVar3;
  
  sVar3 = -1;
  if (-8 < param_2._2_2_) {
    if (param_1 == 4) {
      sVar3 = -1;
    }
    else {
      if (param_1 != 8) {
        return (int *)0x0;
      }
      sVar3 = 6;
    }
    sVar3 = sVar3 - param_2._2_2_;
  }
  if (0xd < sVar3) {
    return (int *)0x0;
  }
  if (sVar3 < 0) {
LAB_004b9690:
    if (((param_2._2_2_ == -100) || (param_2._2_2_ == -0x65)) && (param_1 < 3)) {
      piVar2 = FUN_004befbf(param_1);
    }
    else {
      uVar1 = FUN_004b9890(param_2,param_1);
      FUN_004e1365(0x53595554,uVar1);
      piVar2 = extraout_EAX;
    }
    if (-1 < sVar3) {
      if (piVar2 == (int *)0x0) goto LAB_004b96e8;
      FUN_004e17c3((int)piVar2);
      (&DAT_00532a8e)[sVar3] = piVar2;
    }
  }
  else {
    piVar2 = (int *)(&DAT_00532a8e)[sVar3];
    if (piVar2 == (int *)0x0) goto LAB_004b9690;
    if (*piVar2 == 0) {
      FUN_00435af9(&DAT_00532a8e + sVar3);
      goto LAB_004b9690;
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_004a8d06((int)piVar2);
  }
LAB_004b96e8:
  FUN_004a40d0(piVar2);
  return piVar2;
}


