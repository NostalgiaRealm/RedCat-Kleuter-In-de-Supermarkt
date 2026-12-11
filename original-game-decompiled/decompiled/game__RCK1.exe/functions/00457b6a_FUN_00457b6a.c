
/* ==== FUN_00457b6a @ 00457b6a ==== 
 * signature: undefined __stdcall FUN_00457b6a(int param_1)
 * body: 00457b6a-00457c60
 */

void FUN_00457b6a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  DAT_00529114 = param_1;
  if (DAT_00538790 != 0) {
    if (DAT_0052bf28 != 0) {
      FUN_004deda3();
    }
    uVar3 = 0x1000000;
    if (param_1 == 0) {
      FUN_004d60ea();
      DAT_005341b0 = GetFocus();
      uVar2 = 3;
    }
    else {
      FUN_004d60df();
      if (DAT_0053485c != 0) {
        DAT_0053485c = 0;
      }
      uVar3 = 0x1000001;
      FUN_004637c8(DAT_005341b0);
      if ((DAT_00529178 != -1) && (*(short *)(DAT_00538790 + 8) != DAT_00529178)) {
        uVar3 = 0x1000003;
      }
      uVar2 = 4;
      DAT_00529178 = *(short *)(DAT_00538790 + 8);
    }
    if (((DAT_0052bef8 != 0) && (DAT_0052917c == 0)) && (DAT_00528208 != (code *)0x0)) {
      iVar1 = (*DAT_00528208)(uVar2,(uVar3 & 2) >> 1,DAT_0052bef8,0,0,0,0);
      if (iVar1 != 0) {
        FUN_00457b27(0xf,uVar3);
      }
    }
    FUN_0040bea6();
    DAT_0052917c = 0;
  }
  return;
}


