
/* ==== FUN_004bd657 @ 004bd657 ==== 
 * signature: undefined __stdcall FUN_004bd657(void)
 * body: 004bd657-004bd750
 */

void FUN_004bd657(void)

{
  undefined4 uVar1;
  
  FUN_004bc1b9(4,0,(byte *)0x0);
  uVar1 = DAT_0052be5c;
  DAT_0052be5c = 0;
  if (*(short *)(DAT_00537970 + 6) < 0) {
    if (DAT_00528f4c != (uint *)0x0) {
      FUN_00441b8a((undefined4 *)(DAT_00537970 + 0x20),DAT_00528f4c);
      FUN_004dd48d(DAT_00528f4c);
    }
    if (DAT_00528f54 != (uint *)0x0) {
      FUN_00441b8a((undefined4 *)(DAT_00537970 + 0x3a),DAT_00528f54);
      FUN_004df487(DAT_00528f54);
    }
    if (DAT_00528f50 != (uint *)0x0) {
      FUN_00441b8a((undefined4 *)(DAT_00537970 + 0x3e),DAT_00528f50);
      FUN_004db7d4(DAT_00528f50);
    }
  }
  FUN_004c6867(DAT_0052bef8,DAT_00538350);
  if (DAT_00536300 == 0) {
    *(undefined4 *)(DAT_0052bef4 + 0x4e) = 0;
  }
  else {
    *(HGDIOBJ *)(DAT_0052bef4 + 0x4e) = DAT_00538350;
  }
  *(undefined4 *)(DAT_00537970 + 0x30) = DAT_005362c0;
  FUN_004dff84((short)DAT_005362c8,(short)DAT_005362cc);
  DAT_0052be5c = uVar1;
  return;
}


