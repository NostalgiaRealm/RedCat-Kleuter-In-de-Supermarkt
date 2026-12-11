
/* ==== FUN_00487f19 @ 00487f19 ==== 
 * signature: uint * __stdcall FUN_00487f19(byte * param_1, short param_2)
 * body: 00487f19-00488018
 */

uint * FUN_00487f19(byte *param_1,short param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  ushort uVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 unaff_EDI;
  undefined1 local_150 [316];
  int local_14;
  uint *local_10;
  uint *local_c;
  ushort local_6;
  
  uVar3 = FUN_0047208b((int)local_150,param_1);
  if ((-1 < (short)uVar3) && (puVar4 = (uint *)FUN_0050471d(0x2c,1), puVar4 != (uint *)0x0)) {
    local_c = (uint *)FUN_00487f03();
    if (local_c != (uint *)0x0) {
      iVar5 = FUN_00487f0d();
      if (iVar5 != 0) {
        puVar1 = (undefined4 *)*puVar4;
        *puVar1 = FUN_0049c0cf;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = (int)param_2;
        *(ushort *)(puVar1 + 4) = uVar3;
        *(uint **)((int)puVar1 + 0x12) = local_c;
        *(int *)((int)puVar1 + 0x16) = iVar5;
        *(undefined4 *)((int)puVar1 + 0x1a) = 0;
        *(undefined4 *)((int)puVar1 + 0x1e) = 0;
        *(undefined1 *)((int)puVar1 + 0x26) = 0;
        *(undefined1 *)((int)puVar1 + 0x27) = 1;
        puVar1[10] = 0;
        local_14 = 3;
        local_10 = puVar4;
        puVar6 = FUN_004731d9(DAT_00535de6,uVar3,'\x01',&local_6);
        if (puVar6 == (ushort *)0x0) {
          return puVar4;
        }
        puVar2 = *(uint **)(puVar6 + 2);
        if ((puVar2 != (uint *)0x0) && (*(int *)(*puVar2 + 0x28) < 1)) {
          FUN_0048745d(puVar2);
          puVar6 = (ushort *)((short)local_6 * 0xc + 0x18 + *DAT_00535de6);
        }
        *(int *)puVar6 = local_14;
        *(uint **)(puVar6 + 2) = local_10;
        FUN_0047a62c(CONCAT22((short)((uint)unaff_EDI >> 0x10),uVar3),&local_14);
        return puVar4;
      }
      FUN_0050472d(puVar4);
      puVar4 = local_c;
    }
    FUN_0050472d(puVar4);
  }
  FUN_004825fe(0x47);
  return (uint *)0x0;
}


