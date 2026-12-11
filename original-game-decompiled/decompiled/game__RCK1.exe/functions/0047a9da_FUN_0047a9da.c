
/* ==== FUN_0047a9da @ 0047a9da ==== 
 * signature: undefined __stdcall FUN_0047a9da(int * param_1)
 * body: 0047a9da-0047aab0
 */

void FUN_0047a9da(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined8 uVar7;
  byte local_10;
  ushort local_6;
  
  if (param_1 != (int *)0x0) {
    if ((short)DAT_00535d0a < 3) {
      FUN_004825fe(0x19);
    }
    else {
      puVar1 = (undefined4 *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + 0x10 + DAT_00535d02);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      *puVar1 = 2;
      iVar5 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      uVar7 = FUN_0047a991(*(int *)(iVar5 + 8),*(int *)(iVar5 + 0xc));
      if (DAT_00535d8a == 0) {
        puVar6 = FUN_004731d9(*(uint **)(*param_1 + 8),(ushort)((ulonglong)uVar7 >> 0x20),'\x01',
                              &local_6);
        if (puVar6 == (ushort *)0x0) {
          FUN_004825fe(0x35);
        }
        else {
          iVar5 = *(int *)puVar6;
          puVar4 = *(uint **)(puVar6 + 2);
          *(undefined4 *)puVar6 = uVar2;
          *(undefined4 *)(puVar6 + 2) = uVar3;
          local_10 = (byte)iVar5;
          if ((1 << (local_10 & 0x1f) & 0x262U) != 0) {
            FUN_004834fe(iVar5,puVar4);
          }
        }
      }
    }
  }
  return;
}


