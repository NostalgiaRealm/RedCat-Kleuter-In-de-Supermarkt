
/* ==== FUN_004f0b01 @ 004f0b01 ==== 
 * signature: undefined4 __stdcall FUN_004f0b01(void)
 * body: 004f0b01-004f0bad
 */

undefined4 FUN_004f0b01(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short local_10;
  short sStack_e;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  
  iVar1 = *DAT_0053732c;
  piVar4 = DAT_0053732c;
  if ((*(byte *)(iVar1 + 0x24) & 2) != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 8);
    uVar7 = *(ushort *)(iVar1 + 0x18);
    if ((uVar7 == 0xffff) && (*(short *)(iVar1 + 0x50) == -1)) {
      piVar4 = (int *)FUN_004f3cfd(DAT_0053732c);
      uVar7 = *(ushort *)**(undefined4 **)(*piVar4 + 8);
    }
    FUN_004590d6(&local_8);
    sStack_e = (short)((uint)uVar3 >> 0x10);
    uVar5 = uVar7;
    if ((sStack_e <= local_6) &&
       (sStack_a = (short)((uint)uVar2 >> 0x10), uVar5 = 0, sStack_a < local_6)) {
      uVar5 = -uVar7;
    }
    local_10 = (short)uVar3;
    uVar6 = uVar7;
    if ((local_10 <= local_8) && (local_c = (short)uVar2, uVar6 = 0, local_c < local_8)) {
      uVar6 = -uVar7;
    }
    piVar4 = (int *)FUN_004f06e8(uVar5,uVar6,DAT_0053732c);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}


