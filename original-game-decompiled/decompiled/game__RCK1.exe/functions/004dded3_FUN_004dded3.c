
/* ==== FUN_004dded3 @ 004dded3 ==== 
 * signature: undefined __stdcall FUN_004dded3(undefined4 * param_1)
 * body: 004dded3-004de1c2
 */

void FUN_004dded3(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined1 uVar3;
  short extraout_AX;
  short extraout_AX_00;
  int iVar5;
  int iVar6;
  HDC hdc;
  undefined3 extraout_var;
  uint uVar7;
  HGDIOBJ pvVar8;
  ushort uVar9;
  short sVar10;
  ushort local_4e;
  uint local_4c;
  tagRECT local_48;
  tagTEXTMETRICA local_38;
  int iVar4;
  
  iVar4 = GetSystemMetrics(0);
  extraout_AX = (short)iVar4;
  iVar4 = GetSystemMetrics(1);
  extraout_AX_00 = (short)iVar4;
  *(undefined2 *)(DAT_005385c4 + 8) = 0;
  *(undefined2 *)(DAT_005385c4 + 6) = 0;
  *(short *)(DAT_005385c4 + 0xc) = extraout_AX;
  *(short *)(DAT_005385c4 + 10) = extraout_AX_00;
  sVar10 = extraout_AX_00;
  if ((DAT_0052815c & 0x40000) == 0) {
    iVar4 = GetSystemMetrics(0x21);
    iVar5 = GetSystemMetrics(0xf);
    iVar6 = GetSystemMetrics(4);
    sVar10 = extraout_AX_00 - ((short)iVar5 + (short)iVar4 * 2 + (short)iVar6);
  }
  SetRect(&local_48,0,0,(int)extraout_AX,(int)sVar10);
  hdc = GetDC(DAT_00538554);
  uVar3 = FUN_004def93(hdc,&local_4e);
  DAT_00537ad4 = (undefined2)CONCAT31(extraout_var,uVar3);
  DAT_0052b514 = (DAT_0052815c & 0x10) >> 4;
  if ((local_4e & 0x100) == 0) {
    DAT_0052bdb4 = 0;
  }
  else {
    iVar4 = GetDeviceCaps(hdc,0x68);
    DAT_0052bdb4 = (short)iVar4;
    if (0x100 < (short)iVar4) {
      DAT_0052bdb4 = 0x100;
    }
  }
  iVar4 = GetDeviceCaps(hdc,8);
  local_4c = GetDeviceCaps(hdc,4);
  local_4c = (uint)(iVar4 * 1000) / local_4c;
  iVar4 = GetDeviceCaps(hdc,10);
  uVar7 = GetDeviceCaps(hdc,6);
  uVar7 = (uint)(iVar4 * 1000) / uVar7;
  if (DAT_0052b90c != 0) {
    *(uint *)(DAT_0052b90c + 0x18) = local_4c;
    *(uint *)(DAT_0052b90c + 0x1c) = uVar7;
  }
  if (DAT_0052b550 != 0) {
    *(uint *)(DAT_0052b550 + 0x18) = local_4c;
    *(uint *)(DAT_0052b550 + 0x1c) = uVar7;
  }
  DAT_0052b518 = (uint)((local_4e & 0x200) != 0);
  if (DAT_0052b520 != (HDC)0x0) {
    ReleaseDC(DAT_00538554,DAT_0052b520);
  }
  DAT_0052b520 = CreateCompatibleDC(hdc);
  if (DAT_0052b520 != (HDC)0x0) {
    FUN_004b7659(DAT_0052b520);
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(DAT_00538554,hdc);
  }
  if (DAT_0052befc != (HDC)0x0) {
    ReleaseDC(DAT_005281f4,DAT_0052befc);
  }
  DAT_0052bef8 = GetDC(DAT_005281f4);
  DAT_0052befc = DAT_0052bef8;
  DAT_0052bf00 = DAT_0052bef8;
  pvVar8 = GetStockObject(0xd);
  pvVar8 = FUN_004c6867(DAT_0052bef8,pvVar8);
  GetTextMetricsA(DAT_0052bef8,&local_38);
  DAT_0052aba0 = (short)local_38.tmHeight + (short)((local_38.tmInternalLeading + 1) / 2);
  FUN_004c6867(DAT_0052bef8,pvVar8);
  iVar4 = *(int *)*DAT_005387b0;
  uVar7 = 0;
  local_4c = **(int **)(iVar4 + 0x16);
  *(undefined2 *)(iVar4 + 4) = 0;
  FUN_004dde4a(local_4c,extraout_AX);
  do {
    if (((&DAT_00537870)[uVar7] != 0) && (iVar5 = *(int *)((&DAT_00537870)[uVar7] + 2), iVar5 != 0))
    {
      puVar1 = (uint *)**(int **)(iVar5 + 2);
      uVar2 = *puVar1;
      if ((uVar2 == 0x7fff) || (((uVar2 & 0xffff0000) == 0 && ((uVar2 & 0x8000) != 0)))) {
        FUN_004dde4a((int)puVar1,extraout_AX);
      }
    }
    uVar9 = (short)uVar7 + 1;
    uVar7 = (uint)uVar9;
  } while (uVar9 < 0x40);
  if (*(short *)(local_4c + 0x20) < 9) {
    if (DAT_0052bdb4 == 0) {
      *(undefined2 *)(iVar4 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)(iVar4 + 4) = 2;
  }
  FUN_0040d03b(&local_48.left,(undefined2 *)(iVar4 + 0x22));
  FUN_004df20a((undefined2 *)&DAT_00537980);
  FUN_004df68f(extraout_AX,sVar10);
  *param_1 = &DAT_00537980;
  return;
}


