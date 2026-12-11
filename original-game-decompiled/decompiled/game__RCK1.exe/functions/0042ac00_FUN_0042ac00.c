
/* ==== FUN_0042ac00 @ 0042ac00 ==== 
 * signature: undefined __stdcall FUN_0042ac00(int param_1)
 * body: 0042ac00-0042ac93
 */

void FUN_0042ac00(int param_1)

{
  undefined4 *puVar1;
  HDC hdc;
  
  puVar1 = (undefined4 *)(param_1 + 0x34);
  if (((HDC)*puVar1 != (HDC)0x0) && (*(HGDIOBJ *)(param_1 + 0x40) != (HGDIOBJ)0x0)) {
    FUN_004c6867((HDC)*puVar1,*(HGDIOBJ *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (((((*(byte *)(param_1 + 0x32) & 0x20) != 0) && (hdc = (HDC)*puVar1, hdc != (HDC)0x0)) &&
      (hdc != DAT_0052bef8)) &&
     (((DAT_0052b520 != hdc && (DAT_0052b49c != hdc)) &&
      (*(HDC *)(*(int *)*DAT_005385b0 + 0x3a) != hdc)))) {
    DeleteDC(hdc);
    *puVar1 = 0;
  }
  if (*(HGDIOBJ *)(param_1 + 0x3c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(uint **)(param_1 + 0x48) != (uint *)0x0) {
    FUN_004a8dbe(*(uint **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xf8df;
  }
  return;
}


