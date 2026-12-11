
/* ==== FUN_0040c55d @ 0040c55d ==== 
 * signature: undefined __stdcall FUN_0040c55d(void)
 * body: 0040c55d-0040c66f
 */

void FUN_0040c55d(void)

{
  if (DAT_00528230 != 0) {
    FUN_004c1dda();
    FUN_00430171((undefined *)0x1);
    FUN_00409bf1();
    FUN_004ffce8();
    FUN_00465183();
    FUN_004e2e77();
    FUN_004de1c3();
    FUN_00459779();
    FUN_004ab126();
    FUN_0040bda8();
    FUN_0040b92d();
    FUN_004676fb();
    FUN_004e2ea7(4,0,0,0);
    if (DAT_0052821c != 0) {
      GlobalDeleteAtom(DAT_0052821c);
      DAT_0052821c = 0;
    }
    DAT_00528230 = 0;
  }
  if (DAT_0052b4a0 != 0) {
    if ((DAT_0052815c._1_1_ & 2) == 0) {
      (*DAT_00538794)(DAT_0052b4a0);
    }
    DAT_0052b4a0 = 0;
  }
  if (DAT_00528208 != 0) {
    if ((DAT_0052815c._1_1_ & 2) == 0) {
      (*DAT_00538794)(DAT_00528208);
    }
    DAT_00528208 = 0;
  }
  if (DAT_0052820c != 0) {
    if ((DAT_0052815c._1_1_ & 2) == 0) {
      (*DAT_00538794)(DAT_0052820c);
    }
    DAT_0052820c = 0;
  }
  if ((uint *)*DAT_005387d0 != (uint *)0x0) {
    FUN_004a8dbe((uint *)*DAT_005387d0);
    *DAT_005387d0 = 0;
  }
  FUN_004a894b();
  return;
}


