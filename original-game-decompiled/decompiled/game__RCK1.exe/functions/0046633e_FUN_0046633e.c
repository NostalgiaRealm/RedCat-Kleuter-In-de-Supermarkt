
/* ==== FUN_0046633e @ 0046633e ==== 
 * signature: undefined __stdcall FUN_0046633e(short * param_1)
 * body: 0046633e-00466460
 */

void FUN_0046633e(short *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  short local_8 [4];
  
  DAT_00532a84 = (int *)FUN_00429da7();
  if (DAT_00532a84 == (int *)0x0) {
    DAT_00532a84 = (int *)FUN_00429db9();
  }
  sVar4 = 0;
  DAT_00535410 = 0;
  if ((char)DAT_00532a8a == '\0') {
    for (piVar2 = (int *)FUN_00429db1(); piVar2 != (int *)0x0; piVar2 = (int *)FUN_00429dc1(piVar2))
    {
      uVar3 = FUN_004dfc5f(param_1,(short *)(*piVar2 + 0x22),local_8);
      if (((char)uVar3 != '\0') && (sVar4 = sVar4 + 1, 1 < sVar4)) goto LAB_004663ac;
    }
    if (1 < sVar4) {
LAB_004663ac:
      DAT_00535410 = 1;
    }
  }
  DAT_00532a8a._2_1_ = 0;
  DAT_00532ad6 = DAT_00532a84;
  if (*(short *)(*DAT_00532a84 + 4) == 2) {
    DAT_00532a8a._2_1_ = 1;
    DAT_00532ad6 = (int *)0x0;
    piVar2 = (int *)FUN_00429db1();
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      if (*(short *)(*piVar1 + 4) < 2) {
        piVar2 = (int *)0x0;
        DAT_00532ad6 = piVar1;
      }
      else {
        piVar2 = (int *)FUN_00429dc1(piVar1);
      }
    }
    if ((DAT_00532ad6 == (int *)0x0) || (*(short *)(**(int **)(*DAT_00532ad6 + 0x16) + 0x20) != 8))
    {
      if (DAT_00532a80 == (int *)0x0) {
        DAT_00532a80 = FUN_00435e40((int *)0x0,8);
      }
      DAT_00532ad6 = DAT_00532a80;
    }
    if (DAT_00532a89 == '\0') {
      DAT_00532a84 = DAT_00532ad6;
    }
  }
  FUN_004b95ec();
  return;
}


