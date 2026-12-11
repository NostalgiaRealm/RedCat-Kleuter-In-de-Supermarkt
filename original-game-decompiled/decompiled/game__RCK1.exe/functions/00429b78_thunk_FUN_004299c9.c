
/* ==== thunk_FUN_004299c9 @ 00429b78 ==== 
 * signature: uint * __stdcall thunk_FUN_004299c9(void)
 * body: 00429b78-00429b7c
 * thunk to: FUN_004299c9
 */

uint * thunk_FUN_004299c9(void)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  uint *puVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined4 uVar8;
  short sVar9;
  HDC hdc;
  
  hdc = DAT_0052bef8;
  if (DAT_0052bef4 != 0) {
    hdc = *(HDC *)(DAT_0052bef4 + 10);
  }
  puVar6 = FUN_004a8bb7(0x54);
  if (puVar6 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    uVar5 = FUN_004def93(hdc,(undefined2 *)0x0);
    sVar9 = (short)CONCAT31(extraout_var,uVar5);
    if (((DAT_005385b0 != (int *)0x0) && ((int *)*DAT_005385b0 != (int *)0x0)) &&
       (piVar3 = *(int **)(*(int *)*DAT_005385b0 + 0x16), piVar3 != (int *)0x0)) {
      sVar9 = *(short *)(*piVar3 + 0x20);
    }
    sVar1 = *(short *)(DAT_005385c4 + 0xc);
    sVar2 = *(short *)(DAT_005385c4 + 10);
    *(undefined4 *)*puVar6 = 0x7fff;
    iVar7 = (int)sVar9 * (int)sVar1;
    *(ushort *)(*puVar6 + 4) =
         (short)((int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3) + 1U & 0x3ffe | 0x8000;
    *(undefined2 *)(*puVar6 + 6) = 0;
    *(undefined2 *)(*puVar6 + 8) = 0;
    *(short *)(*puVar6 + 10) = sVar2 + -1;
    *(short *)(*puVar6 + 0xc) = sVar1 + -1;
    *(undefined2 *)(*puVar6 + 0xe) = 0xc000;
    *(undefined2 *)(*puVar6 + 0x10) = 0;
    *(undefined4 *)(*puVar6 + 0x12) = 0;
    iVar7 = GetDeviceCaps(hdc,0x58);
    *(int *)(*puVar6 + 0x16) = iVar7 << 0x10;
    iVar7 = GetDeviceCaps(hdc,0x5a);
    *(int *)(*puVar6 + 0x1a) = iVar7 << 0x10;
    *(undefined2 *)(*puVar6 + 0x1e) = 0;
    *(short *)(*puVar6 + 0x20) = sVar9;
    *(undefined2 *)(*puVar6 + 0x22) = 1;
    *(undefined2 *)(*puVar6 + 0x24) = *(undefined2 *)(*puVar6 + 0x20);
    *(undefined4 *)(*puVar6 + 0x26) = 0;
    uVar8 = FUN_004a8c73(0x10);
    *(undefined4 *)(*puVar6 + 0x2a) = uVar8;
    *(undefined4 *)(*puVar6 + 0x2e) = 0;
    *(undefined2 *)(*puVar6 + 0x32) = 0x10;
    *(undefined4 *)(*puVar6 + 0x34) = 0;
    *(undefined4 *)(*puVar6 + 0x3c) = 0;
    *(undefined4 *)(*puVar6 + 0x40) = 0;
    *(undefined4 *)(*puVar6 + 0x38) = 0;
    *(undefined4 *)(*puVar6 + 0x44) = 0;
    *(undefined4 *)(*puVar6 + 0x48) = 0;
    *(undefined4 *)(*puVar6 + 0x4c) = 0;
    *(undefined4 *)(*puVar6 + 0x50) = 0;
    if (8 < sVar9) {
      *(undefined2 *)(*puVar6 + 0x1e) = 0x10;
      *(undefined2 *)(*puVar6 + 0x22) = 3;
      uVar4 = *puVar6;
      if (*(short *)(uVar4 + 0x20) == 0x10) {
        *(undefined2 *)(uVar4 + 0x24) = 5;
      }
      else {
        *(undefined2 *)(uVar4 + 0x24) = 8;
        if (*(short *)(*puVar6 + 0x20) == 0x20) {
          *(undefined2 *)(*puVar6 + 0x22) = 4;
        }
      }
    }
    if (*(int *)(*puVar6 + 0x2a) == 0) {
      FUN_004a8dbe(puVar6);
      puVar6 = (uint *)0x0;
    }
  }
  return puVar6;
}


