
/* ==== FUN_004d3669 @ 004d3669 ==== 
 * signature: undefined4 __stdcall FUN_004d3669(void)
 * body: 004d3669-004d384e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d3669(void)

{
  undefined1 uVar1;
  bool bVar2;
  HDC hdc;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  short *psVar5;
  uint *puVar6;
  short sVar7;
  undefined4 uVar8;
  ushort local_2;
  
  uVar8 = 0;
  hdc = GetDC(DAT_00538554);
  uVar1 = FUN_004def93(hdc,&local_2);
  DAT_00537ad4 = (undefined2)CONCAT31(extraout_var,uVar1);
  DAT_0052b514 = (DAT_0052815c & 0x10) >> 4;
  if ((local_2 & 0x100) == 0) {
    DAT_0052bdb4 = 0;
  }
  else {
    iVar3 = GetDeviceCaps(hdc,0x68);
    DAT_0052bdb4 = (short)iVar3;
    if (0x100 < (short)iVar3) {
      DAT_0052bdb4 = 0x100;
    }
  }
  FUN_00429645();
  sVar7 = 0;
  DAT_0052b534 = FUN_004a94a2(2,0x1e0);
  if (DAT_0052b534 != (HGLOBAL)0x0) {
    DAT_0052b530 = GlobalLock(DAT_0052b534);
    DAT_0052b538 = 0x1e0;
    DAT_0052b528 = 0;
    DAT_0052b524 = 0;
    DAT_0052b52c = 0;
    iVar3 = GetDeviceCaps(hdc,8);
    uVar4 = GetDeviceCaps(hdc,4);
    DAT_0052bdac = (uint)(iVar3 * 1000) / uVar4;
    iVar3 = GetDeviceCaps(hdc,10);
    uVar4 = GetDeviceCaps(hdc,6);
    DAT_0052bdb0 = (uint)(iVar3 * 1000) / uVar4;
    bVar2 = FUN_004d35dc(&DAT_0052b910,&DAT_0052b90c,0x400);
    if (CONCAT31(extraout_var_00,bVar2) != 0) {
      bVar2 = FUN_004d35dc((undefined4 *)&DAT_0052b54c,&DAT_0052b550,0x200);
      if (CONCAT31(extraout_var_01,bVar2) != 0) {
        psVar5 = (short *)(DAT_0052b550 + 0x28);
        do {
          *psVar5 = sVar7;
          psVar5 = psVar5 + 1;
          sVar7 = sVar7 + 1;
        } while (sVar7 < 0x100);
        _DAT_0052b554 = 0;
        DAT_0052b558 = 0;
        DAT_0052b518 = (uint)((local_2 & 0x200) != 0);
        _DAT_0052b55c = 0;
        DAT_0052b560 = 0;
        FUN_004d32f7();
        DAT_0052b520 = CreateCompatibleDC(hdc);
        if (DAT_0052b520 != (HDC)0x0) {
          uVar8 = 1;
          FUN_004b7659(DAT_0052b520);
          FUN_004ca205();
          GdiSetBatchLimit(1);
          puVar6 = (uint *)FUN_004a8c73(0x78);
          if (puVar6 != (uint *)0x0) {
            FUN_004c2e62();
            FUN_004c3886((int *)puVar6);
            FUN_004c2e78();
            FUN_004a8dbe(puVar6);
          }
        }
      }
    }
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(DAT_00538554,hdc);
  }
  return uVar8;
}


