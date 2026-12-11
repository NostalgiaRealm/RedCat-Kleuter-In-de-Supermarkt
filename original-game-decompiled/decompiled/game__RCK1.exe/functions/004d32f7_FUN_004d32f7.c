
/* ==== FUN_004d32f7 @ 004d32f7 ==== 
 * signature: undefined __stdcall FUN_004d32f7(void)
 * body: 004d32f7-004d35db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d32f7(void)

{
  undefined4 uVar1;
  byte bVar2;
  HGLOBAL hMem;
  undefined2 *puVar3;
  int *extraout_EAX;
  uint uVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  uint *puVar8;
  int *piVar9;
  short local_18;
  short local_14;
  undefined4 local_8;
  
  if (DAT_0052b514 == 0) {
    DAT_0052b570 = 0xec;
  }
  else if (DAT_00537ad4 == 4) {
    DAT_0052b570 = 0x10;
  }
  else {
    DAT_0052b570 = 0x80;
  }
  if (DAT_0052bdd4 == (undefined4 *)0x0) {
    DAT_0052bdd4 = FUN_00429dcd((undefined4 *)0x0,2,0);
  }
  if (DAT_0052bdd8 == (undefined4 *)0x0) {
    DAT_0052bdd8 = FUN_00429dcd((undefined4 *)0x0,0x10,0);
  }
  if (DAT_0052bddc == (int *)0x0) {
    DAT_0052bddc = FUN_00429dcd((undefined4 *)0x0,0x100,0);
  }
  if (DAT_0052b580 == (HGDIOBJ)0x0) {
    DAT_0052b580 = GetStockObject(0xf);
  }
  hMem = FUN_004a94a2(2,DAT_0052b570 * 4 + 8);
  if (hMem != (HGLOBAL)0x0) {
    puVar3 = GlobalLock(hMem);
    sVar7 = 6;
    puVar8 = (uint *)(puVar3 + 2);
    bVar2 = 0;
    do {
      cVar5 = '\0';
      local_8 = (uint)bVar2;
      local_14 = 6;
      do {
        cVar6 = '\0';
        local_8._0_2_ = CONCAT11(cVar5,(undefined1)local_8);
        local_8 = (uint)(ushort)local_8;
        local_18 = 6;
        do {
          local_8 = (uint)CONCAT12(cVar6,(ushort)local_8);
          cVar6 = cVar6 + '3';
          *puVar8 = local_8;
          puVar8 = puVar8 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        cVar5 = cVar5 + '3';
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      bVar2 = bVar2 + 0x33;
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
    sVar7 = 1;
    cVar5 = '\x11';
    do {
      if ((sVar7 * 0x11) % 0x33 != 0) {
        local_8 = (uint)CONCAT21(CONCAT11(cVar5,cVar5),cVar5);
        *puVar8 = local_8;
        puVar8 = puVar8 + 1;
      }
      sVar7 = sVar7 + 1;
      cVar5 = cVar5 + '\x11';
    } while (sVar7 < 0xf);
    *puVar8 = 0x19;
    puVar8[1] = 0x4c;
    puVar8[2] = 0x7f;
    puVar8[3] = 0xb2;
    puVar8[4] = 0x4c00;
    puVar8[5] = 0x7f00;
    puVar8[6] = 0xb200;
    puVar8[7] = 0x4c0000;
    puVar8[8] = 0x7f0000;
    puVar8[9] = 0xb20000;
    *puVar3 = 0x300;
    puVar3[1] = DAT_0052b570;
    DAT_0052bde0 = FUN_0042a0a1(DAT_0052bde0,(undefined1 *)puVar3,1);
  }
  if (DAT_0052bde0 == (int *)0x0) {
    DAT_0052b570 = 0x100;
    piVar9 = DAT_0052bddc;
  }
  else {
    *(undefined4 *)*DAT_0052bde0 = 0x77;
    piVar9 = DAT_0052bde0;
  }
  uVar1 = DAT_0052bef8;
  if (DAT_00528784 != 0) {
    DAT_0052bef8 = GetDC(DAT_00538554);
    FUN_004d6171();
    FUN_004e1365(0x53595554,0xb6);
    DAT_0052b570 = 0x100;
    uVar4 = GetDeviceCaps(DAT_0052bef8,0x26);
    if ((uVar4 & 0x100) != 0) {
      FUN_0042a75e(extraout_EAX);
    }
    ReleaseDC(DAT_00538554,DAT_0052bef8);
    piVar9 = extraout_EAX;
  }
  DAT_0052bef8 = (HDC)uVar1;
  if (hMem != (HGLOBAL)0x0) {
    GlobalUnlock(hMem);
    FUN_004a95e3(hMem);
  }
  if (piVar9 != (int *)0x0) {
    DAT_00528780 = FUN_0042a456(DAT_0052b570,piVar9,2,0);
  }
  _DAT_0052b57c = DAT_00528780;
  FUN_00429742(DAT_00528780,&DAT_0052b574,&DAT_0052b578);
  return;
}


