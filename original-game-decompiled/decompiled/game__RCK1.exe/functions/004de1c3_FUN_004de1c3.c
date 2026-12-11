
/* ==== FUN_004de1c3 @ 004de1c3 ==== 
 * signature: undefined __stdcall FUN_004de1c3(void)
 * body: 004de1c3-004de30f
 */

void FUN_004de1c3(void)

{
  if (DAT_0052bf0c != (uint *)0x0) {
    FUN_0042ac94(DAT_0052bf0c);
    DAT_0052bf0c = (uint *)0x0;
  }
  if (DAT_0052bf10 != (uint *)0x0) {
    FUN_0042ac94(DAT_0052bf10);
    DAT_0052bf10 = (uint *)0x0;
  }
  if (DAT_00537870 != 0) {
    FUN_004e006e(&DAT_00537980);
    FUN_004dd518(&DAT_00537980);
  }
  FUN_004d384f();
  FUN_004c6a75();
  if (DAT_0052befc != (HDC)0x0) {
    ReleaseDC(DAT_005281f4,DAT_0052befc);
    DAT_0052befc = (HDC)0x0;
  }
  FUN_004c2030();
  if ((uint *)*DAT_005387b0 != (uint *)0x0) {
    FUN_0042ab17((uint *)*DAT_005387b0);
    *DAT_005387b0 = 0;
  }
  if (DAT_0052bf24 != (uint *)0x0) {
    FUN_004d89e6(DAT_0052bf24);
    DAT_0052bf24 = (uint *)0x0;
  }
  if (DAT_0052bf1c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052bf1c);
    DAT_0052bf1c = (HGDIOBJ)0x0;
  }
  if (DAT_0052bf18 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052bf18);
    DAT_0052bf18 = (HGDIOBJ)0x0;
  }
  if (DAT_0052bf20 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052bf20);
    DAT_0052bf20 = (HGDIOBJ)0x0;
  }
  if (DAT_0052be90 != 0) {
    FUN_004a8d9f(DAT_0052be90);
    DAT_0052be90 = 0;
  }
  if (DAT_0052be94 != 0) {
    FUN_004a8d9f(DAT_0052be94);
    DAT_0052be94 = 0;
  }
  FUN_0046cd50();
  FUN_004b748b();
  return;
}


