
/* ==== FUN_004738d8 @ 004738d8 ==== 
 * signature: undefined4 __stdcall FUN_004738d8(int param_1, int param_2)
 * body: 004738d8-00473a0d
 */

undefined4 FUN_004738d8(int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  uint in_EAX;
  undefined2 extraout_var;
  uint *puVar3;
  size_t sVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  int iVar7;
  uint *puVar8;
  short sVar9;
  byte local_110;
  byte local_10f [263];
  ushort local_8;
  short local_6;
  
  local_6 = 0;
  puVar8 = (uint *)0x0;
  if (param_2 != -1) {
    puVar8 = FUN_00426914(param_1,param_2);
    local_6 = FUN_00426f30(param_1);
    in_EAX = CONCAT22(extraout_var,local_6);
    if (local_6 == 0) {
      in_EAX = FUN_0050506e(puVar8);
      if (0x15 < in_EAX) {
        FUN_00474b2d((int *)puVar8);
        puVar1 = DAT_00535d32;
        sVar9 = *(short *)(*puVar8 + 0x12);
        puVar3 = FUN_0050503c(DAT_00535d32,
                              (int)*(short *)(*DAT_00535d32 + 0x12) * (int)sVar9 +
                              (int)*(short *)(*DAT_00535d32 + 0x10));
        in_EAX = 0;
        if (puVar3 != (uint *)0x0) {
          in_EAX = *puVar1;
          *(int *)(in_EAX + 0xc) = (int)sVar9;
        }
        iVar7 = 0;
        if (0 < sVar9) {
          do {
            FUN_004b9cee((byte *)(*puVar8 + iVar7 + 0x14),&local_110);
            if (local_110 == 0xff) {
              sVar4 = _strlen((char *)local_10f);
              uVar2 = (ushort)sVar4;
            }
            else {
              uVar2 = (ushort)local_110;
            }
            FUN_0041092b(local_10f,local_10f,uVar2);
            if (local_110 == 0xff) {
              sVar4 = _strlen((char *)local_10f);
            }
            else {
              sVar4 = (size_t)local_110;
            }
            iVar7 = sVar4 + 1 + iVar7;
            uVar2 = FUN_00472f17(DAT_00535d16,&local_110,&local_8);
            in_EAX = FUN_00482d1a(uVar2);
            sVar9 = sVar9 + -1;
          } while (sVar9 != 0);
        }
      }
    }
  }
  uVar6 = (undefined2)(in_EAX >> 0x10);
  if (puVar8 != (uint *)0x0) {
    uVar5 = FUN_0050472d(puVar8);
    uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  }
  return CONCAT22(uVar6,local_6);
}


