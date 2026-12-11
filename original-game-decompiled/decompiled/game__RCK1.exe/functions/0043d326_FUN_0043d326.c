
/* ==== FUN_0043d326 @ 0043d326 ==== 
 * signature: undefined __stdcall FUN_0043d326(void)
 * body: 0043d326-0043d3cf
 */

void FUN_0043d326(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  DWORD DVar7;
  uint uVar8;
  ushort uVar9;
  uint unaff_ESI;
  uint uVar10;
  
  uVar10 = unaff_ESI & 0xffff0000;
  if (*(short *)(DAT_00533aa0 + 1) != 0) {
    do {
      puVar5 = DAT_00533aa0;
      iVar6 = (uVar10 & 0xffff) * 0x124;
      if (*(int *)(iVar6 + 0xe + (int)DAT_00533aa0) != 0) {
        DVar7 = GetTickCount();
        iVar1 = *(int *)((int)puVar5 + iVar6 + 0x1a);
        *(DWORD *)((int)puVar5 + iVar6 + 0x1a) = DVar7;
        iVar2 = *(int *)((int)puVar5 + iVar6 + 0xe);
        iVar3 = *(int *)((int)puVar5 + iVar6 + 0x16);
        uVar8 = FUN_0043cf2e(uVar10);
        uVar8 = (int)(iVar2 * (DVar7 - iVar1)) / iVar3 + (uVar8 & 0xffff);
        if ((int)uVar8 < 0) {
          uVar8 = 0;
          *(undefined4 *)((int)puVar5 + iVar6 + 0xe) = 0;
          *(undefined4 *)((int)puVar5 + iVar6 + 0x1e) = 1;
LAB_0043d39a:
          FUN_0043d2dd();
        }
        else {
          uVar4 = *(uint *)((int)puVar5 + iVar6 + 0x12);
          if ((int)uVar4 < (int)uVar8) {
            uVar8 = uVar4 & 0xffff;
            *(undefined4 *)((int)puVar5 + iVar6 + 0xe) = 0;
            goto LAB_0043d39a;
          }
        }
        (*DAT_00533ab8)(*DAT_00533aa0,uVar10,uVar8 << 0x10 | uVar8 & 0xffff);
      }
      uVar9 = (short)uVar10 + 1;
      uVar10 = CONCAT22((short)(uVar10 >> 0x10),uVar9);
    } while (uVar9 < *(ushort *)(DAT_00533aa0 + 1));
  }
  return;
}


