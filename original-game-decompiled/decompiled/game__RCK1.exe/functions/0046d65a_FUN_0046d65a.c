
/* ==== FUN_0046d65a @ 0046d65a ==== 
 * signature: undefined4 __stdcall FUN_0046d65a(void)
 * body: 0046d65a-0046d699
 */

uint FUN_0046d65a(void)

{
  undefined4 uVar1;
  uint uVar2;
  byte local_14 [8];
  byte local_c [8];
  
  uVar1 = FUN_00471f6c(local_c,0x43);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00471f6c(local_14,0x42);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    FUN_00471d7f((undefined4 *)local_14);
  }
  uVar2 = FUN_00471d7f((undefined4 *)local_c);
  return uVar2 & 0xffffff00;
}


