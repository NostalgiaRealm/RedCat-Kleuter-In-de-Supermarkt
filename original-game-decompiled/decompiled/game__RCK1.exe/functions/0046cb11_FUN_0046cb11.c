
/* ==== FUN_0046cb11 @ 0046cb11 ==== 
 * signature: undefined __stdcall FUN_0046cb11(int param_1, undefined1 * param_2, int param_3, short param_4)
 * body: 0046cb11-0046cd4f
 */

void FUN_0046cb11(int param_1,undefined1 *param_2,int param_3,short param_4)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  byte bVar8;
  ushort uVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  ushort local_a;
  
  uVar2 = param_4 - 1;
  bVar3 = *(byte *)(*(int *)*DAT_005385b0 + 2);
  iVar1 = param_3 + 8 + (short)uVar2 * 8;
  FUN_0046c768(param_2 + (short)uVar2 * 0x2a,0x2a);
  uVar7 = (*(ushort *)(iVar1 + 2) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar8 = (byte)(uVar7 >> 3);
  uVar7 = (*(ushort *)(iVar1 + 4) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar4 = (byte)(uVar7 >> 3);
  uVar7 = (*(ushort *)(iVar1 + 6) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar5 = (byte)(uVar7 >> 3);
  param_4._0_1_ = (char)uVar2;
  bVar6 = FUN_0046c85d(param_1,bVar8 & 0x1f,bVar4 & 0x1f,bVar5 & 0x1f,(char)param_4);
  if (CONCAT31(extraout_var,bVar6) != 0) {
    FUN_0046c8a0(param_2 + (short)uVar2 * 0x2a,bVar8 & 0x1f,bVar4 & 0x1f,bVar5 & 0x1f,(char)param_4)
    ;
  }
  FUN_0046c768(param_2,0x2a);
  uVar9 = (*(ushort *)(param_3 + 10) >> 8) + 4;
  if (0xfe < uVar9) {
    uVar9 = 0xff;
  }
  bVar8 = (byte)(uVar9 >> 3) & 0x1f;
  uVar7 = (*(ushort *)(param_3 + 0xc) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar4 = (byte)(uVar7 >> 3);
  uVar7 = (*(ushort *)(param_3 + 0xe) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar5 = (byte)(uVar7 >> 3);
  bVar6 = FUN_0046c85d(param_1,bVar8,bVar4 & 0x1f,bVar5 & 0x1f,'\0');
  if (CONCAT31(extraout_var_00,bVar6) != 0) {
    FUN_0046c8a0(param_2,bVar8,bVar4 & 0x1f,bVar5 & 0x1f,0);
  }
  puVar10 = (ushort *)(param_3 + 0x10);
  puVar11 = param_2 + 0x2a;
  local_a = 1;
  if (1 < uVar2) {
    do {
      puVar12 = puVar11;
      if (((*puVar10 & 0x4000) == 0) || ((*puVar10 & 0xff) != (ushort)bVar3)) {
        uVar7 = (puVar10[1] >> 8) + 4;
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        bVar8 = (byte)(uVar7 >> 3);
        uVar7 = (puVar10[2] >> 8) + 4;
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        bVar4 = (byte)(uVar7 >> 3);
        uVar7 = (puVar10[3] >> 8) + 4;
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        bVar5 = (byte)(uVar7 >> 3);
        FUN_0046c768(puVar11,0x2a);
        bVar6 = FUN_0046c85d(param_1,bVar8 & 0x1f,bVar4 & 0x1f,bVar5 & 0x1f,(char)local_a);
        if (CONCAT31(extraout_var_01,bVar6) != 0) {
          puVar12 = puVar11 + 0x2a;
          FUN_0046c8a0(puVar11,bVar8 & 0x1f,bVar4 & 0x1f,bVar5 & 0x1f,(char)local_a);
        }
      }
      puVar10 = puVar10 + 4;
      local_a = local_a + 1;
      puVar11 = puVar12;
    } while (local_a < uVar2);
  }
  return;
}


