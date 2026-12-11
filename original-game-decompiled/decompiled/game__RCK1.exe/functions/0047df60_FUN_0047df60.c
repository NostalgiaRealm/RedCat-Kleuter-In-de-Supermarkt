
/* ==== FUN_0047df60 @ 0047df60 ==== 
 * signature: undefined4 __stdcall FUN_0047df60(int param_1)
 * body: 0047df60-0047dfe7
 */

undefined4 FUN_0047df60(int param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint3 extraout_var;
  uint uVar4;
  ushort uVar5;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  uVar5 = 0;
  do {
    iVar3 = (short)uVar5 * 8 + *DAT_00535cfa + DAT_00535d02;
    local_10 = *(int *)(iVar3 + -0x40);
    local_c = *(undefined4 *)(iVar3 + -0x3c);
    bVar1 = FUN_004827d7(&local_10,&local_8);
    if (!bVar1) {
      return (uint)extraout_var << 8;
    }
    uVar2 = uVar5 & 0xfffe;
    uVar4 = (uint)uVar5;
    uVar5 = uVar5 + 1;
    *(int *)((short)uVar2 * 6 + (uVar4 & 1) * 4 + param_1) = local_8;
  } while ((short)uVar5 < 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  DAT_00535d02 = DAT_00535d02 + -0x40;
  return 1;
}


