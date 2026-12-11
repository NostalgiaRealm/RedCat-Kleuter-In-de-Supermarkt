
/* ==== FUN_004c03eb @ 004c03eb ==== 
 * signature: byte __stdcall FUN_004c03eb(void)
 * body: 004c03eb-004c0543
 */

byte FUN_004c03eb(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_004c0b56();
  FUN_004b2ff1(DAT_00536554,10,(uint *)0x0);
  uVar3 = *(uint *)(*DAT_00536558 + 8);
  if (DAT_0052b3c8 != '\0') {
    if (*(char *)(*DAT_00536558 + 3) == '\0') {
      return 7;
    }
    if (DAT_0052b3c8 != '\0') goto LAB_004c0434;
  }
  if ((uVar3 & 1) == 0) {
    uVar3 = uVar3 | 0x100;
  }
  uVar3 = uVar3 | 1;
LAB_004c0434:
  DAT_0052b3c8 = 1;
  uVar2 = FUN_004b2e89(DAT_00536554,0,uVar3);
  if ((char)uVar2 == '\0') {
    DAT_0052b3d0 = FUN_004b2fb6();
    if (DAT_0052b3d0 == 0) {
      return 7;
    }
  }
  else {
    FUN_00501b3c();
    DAT_0052b3d0 = FUN_004b2fb6();
    if (DAT_0052b3d0 == 0) {
      cVar1 = FUN_004b2ed4(DAT_00536554);
      if (cVar1 == '\0') {
        DAT_0052b3d0 = -0x6c;
      }
      else {
        FUN_004ded3f();
        FUN_004b2f09(DAT_00536554,1 - (*(char *)(*DAT_00536558 + 4) == '\0'));
        uVar3 = 0x11000000;
        if (DAT_00536440 != '\0') {
          uVar3 = 0x51000000;
        }
        FUN_004b2eed(DAT_00536554,uVar3);
        DAT_0052b3d0 = FUN_004b2fb6();
        if (DAT_0052b3d0 == 0) {
          DAT_0052b3d0 = 0;
          FUN_004c0544();
        }
      }
    }
  }
  if (DAT_0052b3d0 != 0) {
    FUN_004c03b3();
    FUN_004c0ab3(&DAT_00536448,(int)DAT_0052b3d0);
  }
  return (DAT_0052b3c4 == '\0') - 1U & 7;
}


