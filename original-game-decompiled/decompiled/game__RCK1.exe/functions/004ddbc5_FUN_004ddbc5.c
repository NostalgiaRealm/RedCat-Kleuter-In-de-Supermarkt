
/* ==== FUN_004ddbc5 @ 004ddbc5 ==== 
 * signature: undefined __stdcall FUN_004ddbc5(undefined4 * param_1)
 * body: 004ddbc5-004dde49
 */

void FUN_004ddbc5(undefined4 *param_1)

{
  uint uVar1;
  short extraout_AX;
  short extraout_AX_00;
  DWORD DVar2;
  int iVar4;
  int iVar5;
  HGDIOBJ pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  short sVar9;
  tagRECT local_48;
  tagTEXTMETRICA local_38;
  int iVar3;
  
  FUN_004b73d4();
  FUN_004ddb59(0x200);
  DAT_0052bf1c = CreateRectRgn(0,0,0,0);
  DAT_0052bf18 = CreateRectRgn(0,0,0,0);
  DAT_0052bf20 = CreateRectRgn(0,0,0,0);
  DAT_0052bf24 = FUN_004d8a9f();
  FUN_004c69b1();
  FUN_004db373();
  DVar2 = GetSysColor(0xd);
  *DAT_00538560 = (short)DVar2 << 8;
  DAT_00538560[1] = (ushort)(byte)(DVar2 >> 8) << 8;
  DAT_00538560[2] = (ushort)(byte)(DVar2 >> 0x10) << 8;
  iVar3 = GetSystemMetrics(0);
  extraout_AX = (short)iVar3;
  iVar3 = GetSystemMetrics(1);
  extraout_AX_00 = (short)iVar3;
  *(undefined2 *)(DAT_005385c4 + 8) = 0;
  *(undefined2 *)(DAT_005385c4 + 6) = 0;
  *(short *)(DAT_005385c4 + 0xc) = extraout_AX;
  *(short *)(DAT_005385c4 + 10) = extraout_AX_00;
  sVar9 = extraout_AX_00;
  if ((DAT_0052815c._2_1_ & 4) == 0) {
    iVar3 = GetSystemMetrics(0x21);
    iVar4 = GetSystemMetrics(0xf);
    iVar5 = GetSystemMetrics(4);
    sVar9 = extraout_AX_00 - ((short)iVar4 + (short)iVar3 * 2 + (short)iVar5);
  }
  SetRect(&local_48,0,0,(int)extraout_AX,(int)sVar9);
  FUN_004d32e3();
  DAT_0052bef8 = GetDC(DAT_005281f4);
  DAT_0052befc = DAT_0052bef8;
  DAT_0052bf00 = DAT_0052bef8;
  pvVar6 = GetStockObject(0xd);
  pvVar6 = FUN_004c6867(DAT_0052bef8,pvVar6);
  GetTextMetricsA(DAT_0052bef8,&local_38);
  DAT_0052aba0 = (short)local_38.tmHeight + (short)((local_38.tmInternalLeading + 1) / 2);
  FUN_004c6867(DAT_0052bef8,pvVar6);
  *DAT_0053879c = 0;
  piVar7 = FUN_0042a38a(0,0x100);
  *DAT_005387b0 = piVar7;
  *DAT_005385b0 = *DAT_005387b0;
  FUN_0040d03b(&local_48.left,(undefined2 *)(*piVar7 + 0x22));
  FUN_004df20a((undefined2 *)&DAT_00537980);
  FUN_004df68f(extraout_AX,sVar9);
  DAT_0052bf0c = thunk_FUN_004299c9();
  FUN_00429cd6(*(uint **)(*DAT_0052bf0c + 0x2a));
  puVar8 = FUN_00429c37(8);
  *(undefined4 **)(*DAT_0052bf0c + 0x2a) = puVar8;
  DAT_0052bf10 = thunk_FUN_004299c9();
  FUN_00429cd6(*(uint **)(*DAT_0052bf10 + 0x2a));
  puVar8 = FUN_00429c37(1);
  *(undefined4 **)(*DAT_0052bf10 + 0x2a) = puVar8;
  *(undefined2 *)(*DAT_0052bf10 + 0x32) = 0x20;
  uVar1 = *DAT_0052bf10;
  *(undefined2 *)(uVar1 + 8) = 0;
  *(undefined2 *)(uVar1 + 6) = 0;
  *(undefined2 *)(uVar1 + 0xc) = 1;
  *(undefined2 *)(uVar1 + 10) = 1;
  *(undefined2 *)(*DAT_0052bf10 + 0x20) = 8;
  FUN_004cc160((uint *)*DAT_0052bf10,(undefined4 *)(uVar1 + 6),6);
  FUN_004db3cb(DAT_0052bef8);
  *DAT_0052bef4 = *DAT_0052bef4 | 0x10;
  *(undefined4 *)(DAT_0052bef4 + 6) = DAT_00538788;
  *DAT_005385dc = &DAT_00537980;
  *param_1 = &DAT_00537980;
  return;
}


