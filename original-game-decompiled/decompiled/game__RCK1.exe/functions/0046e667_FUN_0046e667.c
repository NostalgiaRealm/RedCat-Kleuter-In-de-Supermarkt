
/* ==== FUN_0046e667 @ 0046e667 ==== 
 * signature: undefined4 __stdcall FUN_0046e667(void)
 * body: 0046e667-0046e725
 */

uint FUN_0046e667(void)

{
  undefined4 uVar1;
  uint uVar2;
  byte local_18 [8];
  byte local_10 [8];
  short local_8;
  short local_6;
  
  uVar1 = FUN_00471d3b(local_10,&local_8);
  if (((char)uVar1 != '\0') && (local_8 == 0x1bb)) {
    uVar1 = FUN_00471d3b(local_18,&local_6);
    if (((char)uVar1 != '\0') && ((0x1b < local_6 && (local_6 < 0x20)))) {
      uVar1 = FUN_00471d3b(local_10,&local_8);
      if (((char)uVar1 != '\0') && (local_8 == 0x3c)) {
        FUN_00471e66(-0x7514 - local_6);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        uVar1 = FUN_00471e66(0);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar2 = FUN_00471cad(0x12);
      goto LAB_0046e71f;
    }
    FUN_00471d7f((undefined4 *)local_18);
  }
  uVar2 = FUN_00471d7f((undefined4 *)local_10);
LAB_0046e71f:
  return uVar2 & 0xffffff00;
}


