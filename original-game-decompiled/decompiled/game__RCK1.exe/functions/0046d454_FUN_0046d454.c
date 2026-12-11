
/* ==== FUN_0046d454 @ 0046d454 ==== 
 * signature: undefined4 __stdcall FUN_0046d454(void)
 * body: 0046d454-0046d4e8
 */

uint FUN_0046d454(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte local_14 [8];
  int local_c;
  int local_8;
  
  do {
    FUN_0046feca();
    FUN_0047170c(DAT_00535c72);
    bVar1 = FUN_004715f2(DAT_00535c72);
    if (bVar1) {
      uVar3 = FUN_00471cad(0x10);
      break;
    }
    FUN_0046fe7d();
    uVar2 = FUN_00471f6c((byte *)&local_c,0x43);
    if ((char)uVar2 == '\0') {
      if ((local_c == 8) && (local_8 == 0x1a)) {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else {
      uVar3 = FUN_00471f6c(local_14,0x2f);
      if ((char)uVar3 != '\0') break;
      FUN_00471d7f((undefined4 *)local_14);
    }
    FUN_00471d7f(&local_c);
    uVar3 = FUN_0046fdd5();
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00471cad(0x10);
    }
  } while (DAT_00535c70 == 0);
  return uVar3 & 0xffffff00;
}


