
/* ==== FUN_004bf5f8 @ 004bf5f8 ==== 
 * signature: undefined __stdcall FUN_004bf5f8(void)
 * body: 004bf5f8-004bf76d
 */

void FUN_004bf5f8(void)

{
  thunk_FUN_0043e10a();
  if (DAT_0052e5d8 != (int *)0x0) {
    FUN_0040ae88((uint *)(DAT_0052e5d8 + 7));
    FUN_0045af86();
  }
  if ((int *)DAT_0052e5d8[0x27b] != (int *)0x0) {
    FUN_0049234a((int *)DAT_0052e5d8[0x27b]);
    DAT_0052e5d8[0x27b] = 0;
  }
  FUN_0044de34();
  if (DAT_0052c27c != '\0') {
    FUN_004f8f18();
  }
  FUN_004c1d8c();
  if (DAT_0052e5d8 != (int *)0x0) {
    FUN_0045d289(DAT_0052e5d8);
  }
  DAT_0052c27c = 0;
  FUN_004292ab(&DAT_00532b6e);
  FUN_0050472d(DAT_0052f732);
  FUN_0050472d(DAT_00532b30);
  FUN_004e1f56(DAT_0052f768);
  if (DAT_00532b38 != '\0') {
    FUN_004b979d(&DAT_00532ac6,3);
    FUN_004b979d(&DAT_00532a8e,0xe);
    if (DAT_00532a80 != (uint *)0x0) {
      FUN_0042ab17(DAT_00532a80);
    }
    if (DAT_00532ad2 != (uint *)0x0) {
      FUN_00504cea(DAT_00532ad2);
    }
    FUN_004c165f();
    FUN_004a40f6(0x532ada);
  }
  if (DAT_00532b44 != '\0') {
    if (DAT_00532b43 == '\0') {
      FUN_004ff063(DAT_00532b4e);
    }
    else {
      FUN_004dd5df(DAT_00532b4e);
    }
  }
  FUN_00439fdf(DAT_0052f74e);
  DAT_0052f752 = 0;
  FUN_0043c129();
  FUN_0040aa64();
  FUN_004113ee();
  FUN_004e83e6();
  FUN_0044e2c4();
  thunk_FUN_00438ec4();
  FUN_0040464b();
  if (DAT_00532d8a != (uint *)0x0) {
    FUN_0050472d(DAT_00532d8a);
    DAT_00532d8a = (uint *)0x0;
  }
  FUN_0043e18f();
  return;
}


