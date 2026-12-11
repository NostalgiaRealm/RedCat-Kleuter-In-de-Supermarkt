
/* ==== FUN_0042ac94 @ 0042ac94 ==== 
 * signature: undefined __stdcall FUN_0042ac94(uint * param_1)
 * body: 0042ac94-0042adb5
 */

void FUN_0042ac94(uint *param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  HDC pHVar4;
  HGDIOBJ pvVar5;
  
  if (param_1 != (uint *)0x0) {
    uVar3 = *param_1;
    if (*(uint **)(uVar3 + 0x2a) != (uint *)0x0) {
      FUN_004a8dbe(*(uint **)(uVar3 + 0x2a));
    }
    FUN_0042ac00(uVar3);
    if (*(HGDIOBJ *)(uVar3 + 0x40) != (HGDIOBJ)0x0) {
      pvVar5 = FUN_004c6867(*(HDC *)(uVar3 + 0x38),*(HGDIOBJ *)(uVar3 + 0x40));
      *(undefined4 *)(uVar3 + 0x40) = 0;
      if ((pvVar5 != (HGDIOBJ)0x0) && (*(HGDIOBJ *)(uVar3 + 0x3c) != pvVar5)) {
        FUN_004c6867(*(HDC *)(uVar3 + 0x38),pvVar5);
      }
    }
    if (*(HGDIOBJ *)(uVar3 + 0x3c) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(uVar3 + 0x3c));
      *(undefined4 *)(uVar3 + 0x3c) = 0;
    }
    puVar1 = (ushort *)(uVar3 + 0x32);
    if ((((((*(byte *)puVar1 & 0x20) != 0) && (pHVar4 = *(HDC *)(uVar3 + 0x34), pHVar4 != (HDC)0x0))
         && (pHVar4 != DAT_0052bef8)) && ((DAT_0052b520 != pHVar4 && (DAT_0052b49c != pHVar4)))) &&
       (*(HDC *)(*(int *)*DAT_005385b0 + 0x3a) != pHVar4)) {
      DeleteDC(pHVar4);
      *(undefined4 *)(uVar3 + 0x34) = 0;
    }
    if (*(uint **)(uVar3 + 0x48) != (uint *)0x0) {
      FUN_004a8dbe(*(uint **)(uVar3 + 0x48));
      *(undefined4 *)(uVar3 + 0x48) = 0;
      if ((*(byte *)(uVar3 + 0x33) & 4) == 0) {
        *(undefined4 *)(uVar3 + 0x4c) = 0;
      }
      *puVar1 = *puVar1 & 0xf8df;
      *(undefined4 *)(uVar3 + 0x44) = 0;
    }
    puVar2 = (undefined4 *)(uVar3 + 0x38);
    pHVar4 = (HDC)*puVar2;
    if (((pHVar4 != (HDC)0x0) && (pHVar4 != DAT_0052bef8)) &&
       ((DAT_0052b520 != pHVar4 &&
        ((DAT_0052b49c != pHVar4 && (*(HDC *)(*(int *)*DAT_005385b0 + 0x3a) != pHVar4)))))) {
      FUN_004db474(DAT_0052bef4,pHVar4);
      DeleteDC((HDC)*puVar2);
      *puVar2 = 0;
    }
    *(undefined4 *)(uVar3 + 0x4c) = 0;
    FUN_004a8dbe(param_1);
  }
  return;
}


