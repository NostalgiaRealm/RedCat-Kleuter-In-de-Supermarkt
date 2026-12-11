
/* ==== FUN_00480c31 @ 00480c31 ==== 
 * signature: undefined4 __stdcall FUN_00480c31(short param_1, ushort param_2)
 * body: 00480c31-00480c95
 */

uint FUN_00480c31(short param_1,ushort param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = FUN_004731d9(*(uint **)(*DAT_00535d2a + 0x16 + param_1 * 0x16),param_2,'\0',(ushort *)0x0
                       );
  uVar3 = 0;
  if (puVar1 != (ushort *)0x0) {
    uVar3 = **(uint **)(*DAT_00535d2a + 0x1a + param_1 * 0x16);
    if (*(code **)(uVar3 + 0x14 + (short)puVar1[2] * 0xe) == FUN_004808fe) {
      DAT_00535db6 = puVar1[2];
      FUN_00483b0c(param_1);
      uVar2 = FUN_004808fe();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


