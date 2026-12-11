
/* ==== FUN_0046d69a @ 0046d69a ==== 
 * signature: undefined __stdcall FUN_0046d69a(void)
 * body: 0046d69a-0046d6d2
 */

void FUN_0046d69a(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_0046feca();
  do {
    FUN_0047170c(DAT_00535c72);
    bVar1 = FUN_004715f2(DAT_00535c72);
    if (bVar1) break;
    uVar2 = FUN_0046d65a();
    if ((char)uVar2 != '\0') {
      return;
    }
    uVar3 = FUN_0046feff();
  } while ((char)uVar3 != '\0');
  FUN_00471cad(0xc);
  return;
}


