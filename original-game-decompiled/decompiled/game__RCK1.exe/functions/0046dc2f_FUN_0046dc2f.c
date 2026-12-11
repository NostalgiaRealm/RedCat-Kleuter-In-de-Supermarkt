
/* ==== FUN_0046dc2f @ 0046dc2f ==== 
 * signature: undefined __stdcall FUN_0046dc2f(void)
 * body: 0046dc2f-0046dd64
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046dc2f(void)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  byte local_1c [8];
  uint local_14;
  undefined2 uStack_10;
  int local_c;
  int local_8;
  
  FUN_0046f9fd(FUN_0046dc19);
  uVar1 = DAT_00535c6e;
  if (DAT_00535c70 == 0) {
    FUN_00471d91();
    uVar1 = DAT_00535c6e;
    DAT_00535c6e = 99;
    FUN_00471d27((byte *)&local_c);
    if ((local_c == 8) && (local_8 == 0x2e)) {
      FUN_0046fdd5();
      if (DAT_00535c70 == 0) {
LAB_0046dd51:
        FUN_00471d91();
      }
    }
    else if (local_c == 0) {
      local_14 = DAT_00535cf0;
      uStack_10 = _DAT_00535cf4;
      _DAT_00535cf4 = CONCAT11(DAT_00535cf4_1,1);
      DAT_00535cf0 = 0;
      do {
        FUN_0046feca();
        FUN_0047170c(DAT_00535c72);
        bVar2 = FUN_004715f2(DAT_00535c72);
        if (bVar2) {
          FUN_00471cad(0x29);
          DAT_00535c6e = uVar1;
          return;
        }
        FUN_0046fe7d();
        uVar3 = FUN_00471f6c((byte *)&local_c,0x43);
        if ((char)uVar3 != '\0') {
          uVar3 = FUN_00471f6c(local_1c,0x16c);
          if ((char)uVar3 != '\0') {
            FUN_0047202b(DAT_00535cf0);
            DAT_00535cf0 = local_14;
            _DAT_00535cf4 = uStack_10;
            goto LAB_0046dd51;
          }
          FUN_00471d7f((undefined4 *)local_1c);
        }
        FUN_00471d7f(&local_c);
        uVar3 = FUN_0046fdd5();
        if ((char)uVar3 == '\0') {
          FUN_00471cad(0x29);
        }
      } while (DAT_00535c70 == 0);
    }
    else {
      FUN_00471cad(0x27);
    }
  }
  DAT_00535c6e = uVar1;
  return;
}


