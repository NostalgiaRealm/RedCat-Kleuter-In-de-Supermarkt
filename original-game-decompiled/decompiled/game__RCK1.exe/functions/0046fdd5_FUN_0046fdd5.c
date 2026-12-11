
/* ==== FUN_0046fdd5 @ 0046fdd5 ==== 
 * signature: undefined4 __stdcall FUN_0046fdd5(void)
 * body: 0046fdd5-0046fe7c
 */

undefined4 FUN_0046fdd5(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 unaff_EBP;
  int local_10;
  uint *local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00471d3b((byte *)&local_10,(short *)&local_6);
  if (local_10 != 0) {
    if ((short)local_6 < 0) {
      FUN_00471cad(7);
      uVar2 = FUN_004834fe(local_10,local_c);
      return uVar2 & 0xffffff00;
    }
    puVar3 = FUN_004731d9(DAT_00535a60,local_6,'\0',(ushort *)0x0);
    if (puVar3 == (ushort *)0x0) {
      uVar1 = FUN_0046fd25(local_6,'\0',0);
    }
    else {
      if (*(code **)(puVar3 + 2) == (code *)0x0) {
        uVar2 = FUN_00471d7f(&local_10);
        return uVar2 & 0xffffff00;
      }
      uVar1 = (**(code **)(puVar3 + 2))();
    }
    if ((DAT_00535cf7 == '\0') && (uVar1 = FUN_00471d27((byte *)&local_10), local_10 != 0)) {
      FUN_00471cad(0x27);
      uVar2 = FUN_004834fe(local_10,local_c);
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


