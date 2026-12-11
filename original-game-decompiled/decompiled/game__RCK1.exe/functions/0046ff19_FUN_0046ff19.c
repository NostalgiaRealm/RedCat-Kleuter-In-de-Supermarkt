
/* ==== FUN_0046ff19 @ 0046ff19 ==== 
 * signature: undefined __stdcall FUN_0046ff19(char param_1)
 * body: 0046ff19-0046ffd9
 */

void FUN_0046ff19(char param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*(byte *)(*DAT_00535c78 + 0x26) & 0x40) == 0) {
    if (DAT_00535c70 == 0) {
      while ((bVar1 = FUN_004715f2(DAT_00535c72), !bVar1 &&
             (uVar3 = FUN_0046feff(), (char)uVar3 != '\0'))) {
        if ((DAT_00535c70 != 0) && (DAT_00535cf6 != '\0')) {
          *(undefined4 *)(*DAT_00535cd0 + 8) = DAT_00535cd8;
          DAT_00535c70 = 0;
        }
        if (((param_1 == '\0') || (DAT_00535c70 != 0)) ||
           (FUN_0047170c(DAT_00535c72), DAT_00535c70 != 0)) break;
      }
    }
  }
  else {
    FUN_0046f9fd(FUN_0046e188);
    if (DAT_00535c70 != 0) {
      return;
    }
    FUN_00471dc4(0x42,1);
    uVar2 = FUN_00482d1a(0x23);
    FUN_00471dc4(CONCAT31((int3)((uint)uVar2 >> 8),DAT_00535c6e),(short)uVar2);
  }
  FUN_00471dab();
  FUN_0046edb2();
  return;
}


