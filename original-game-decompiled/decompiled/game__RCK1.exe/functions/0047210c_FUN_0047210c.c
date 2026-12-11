
/* ==== FUN_0047210c @ 0047210c ==== 
 * signature: undefined __stdcall FUN_0047210c(void)
 * body: 0047210c-00472221
 */

void FUN_0047210c(void)

{
  undefined4 uVar1;
  short sVar2;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if ((local_c == 8) && ((local_8 != 0x2e || (FUN_00471d27((byte *)&local_c), local_c == 8)))) {
    if (local_8 != 0x3a) {
      if (local_8 == 0x45) {
        FUN_00471e66(1);
        FUN_0046f9fd(FUN_0046e188);
        if (DAT_00535c70 != 0) {
          return;
        }
        sVar2 = 2;
        goto LAB_00472215;
      }
      if (((local_8 == 0x1ab) || (local_8 == 0x1aa)) || (local_8 == 0x55)) {
        FUN_00471e21((ushort)local_8);
        sVar2 = 1;
        goto LAB_00472215;
      }
      goto LAB_00472122;
    }
  }
  else {
LAB_00472122:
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
LAB_00472215:
  FUN_0046fdc3(0x2c,sVar2);
  return;
}


