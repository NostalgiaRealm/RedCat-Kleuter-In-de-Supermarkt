
/* ==== FUN_00472222 @ 00472222 ==== 
 * signature: undefined __stdcall FUN_00472222(void)
 * body: 00472222-004722f0
 */

void FUN_00472222(void)

{
  undefined4 uVar1;
  short sVar2;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if (local_c == 8) {
    if (local_8 == 0x39) {
      sVar2 = 0;
      goto LAB_004722e4;
    }
    if (local_8 != 0x3a) {
      if (local_8 == 0x45) {
        FUN_00471e66(1);
        FUN_0046f9fd(FUN_0046e188);
        if (DAT_00535c70 != 0) {
          return;
        }
        sVar2 = 2;
        goto LAB_004722e4;
      }
      goto LAB_00472273;
    }
  }
  else {
LAB_00472273:
    FUN_00471d7f(&local_c);
  }
  FUN_0046f9fd(FUN_0046e172);
  if (DAT_00535c70 != 0) {
    return;
  }
  sVar2 = 1;
  FUN_00471d27((byte *)&local_c);
  if ((local_c == 8) && (local_8 == 0x3c)) {
    uVar1 = FUN_00471f6c((byte *)&local_c,0x45);
    if ((char)uVar1 == '\0') {
      FUN_00471cad(0x20);
      return;
    }
    FUN_0046f9fd(FUN_0046e188);
    if (DAT_00535c70 != 0) {
      return;
    }
    sVar2 = 2;
  }
  else {
    FUN_00471d7f(&local_c);
  }
LAB_004722e4:
  FUN_0046fdc3(0x2d,sVar2);
  return;
}


