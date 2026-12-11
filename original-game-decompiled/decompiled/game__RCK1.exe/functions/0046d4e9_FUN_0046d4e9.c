
/* ==== FUN_0046d4e9 @ 0046d4e9 ==== 
 * signature: undefined __stdcall FUN_0046d4e9(void)
 * body: 0046d4e9-0046d61b
 */

void FUN_0046d4e9(void)

{
  char cVar1;
  short sVar3;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  undefined4 uVar2;
  
  if (DAT_00535c70 == 0) {
    local_10 = 0;
    do {
      local_14 = 0;
      FUN_0046f9fd(FUN_0046e188);
      if (DAT_00535c70 != 0) {
        return;
      }
      FUN_00472009(0x55,&local_14);
      FUN_00471d27((byte *)&local_c);
      if ((local_c != 8) || (local_8 != 0x19)) {
        sVar3 = 0xf;
        goto LAB_0046d612;
      }
      FUN_00471d27((byte *)&local_c);
      if (local_c == 0) {
        uVar2 = FUN_0046d454();
        cVar1 = (char)uVar2;
        if (DAT_00535c70 != 0) {
          return;
        }
      }
      else {
        FUN_00471d7f(&local_c);
        uVar2 = FUN_0046fdd5();
        if ((char)uVar2 == '\0') {
          sVar3 = 0x10;
          goto LAB_0046d612;
        }
        if (DAT_00535c70 != 0) {
          return;
        }
        uVar2 = FUN_0046d3f3();
        cVar1 = (char)uVar2;
      }
      if (cVar1 == '\0') {
        FUN_0047202b(local_14);
        FUN_0047202b(local_10);
        return;
      }
      FUN_00472009(0x53,&local_10);
      FUN_0046feda();
      FUN_0047202b(local_14);
      FUN_00471d27((byte *)&local_c);
      if (local_c == 0) {
        uVar2 = FUN_0046d454();
        if ((char)uVar2 == '\0') {
          FUN_0047202b(local_10);
          return;
        }
        sVar3 = 0x11;
        goto LAB_0046d612;
      }
    } while ((local_c == 8) && (local_8 == 0x2f));
    FUN_00471d7f(&local_c);
    uVar2 = FUN_0046fdd5();
    if ((char)uVar2 == '\0') {
      sVar3 = 0x10;
LAB_0046d612:
      FUN_00471cad(sVar3);
    }
    else {
      FUN_0047202b(local_10);
    }
  }
  return;
}


