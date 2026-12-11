
/* ==== FUN_0046eb80 @ 0046eb80 ==== 
 * signature: char __stdcall FUN_0046eb80(void)
 * body: 0046eb04-0046ec48
 */

char FUN_0046eb80(void)

{
  char cVar1;
  bool bVar2;
  
  DAT_00535c78 = FUN_0046eaca();
  bVar2 = FUN_00471c97();
  if (bVar2) {
    DAT_00535c7c = FUN_0047316e(0xf,0x18);
    bVar2 = FUN_00471c97();
    if ((bVar2) && (DAT_00535c80 = FUN_0046e9ac(), DAT_00535c80 != 0)) {
      DAT_00535c84 = FUN_0046e9b8();
      bVar2 = FUN_00471c97();
      if (bVar2) {
        DAT_00535c88 = FUN_0046eaf7();
        bVar2 = FUN_00471c97();
        if (bVar2) {
          DAT_00535c8c = FUN_0047316e(0xf,0x18);
          bVar2 = FUN_00471c97();
          if (bVar2) {
            DAT_00535c90 = FUN_0047316e(0xf,0x18);
            bVar2 = FUN_00471c97();
            if (bVar2) {
              DAT_00535c94 = FUN_0046e9c4();
              bVar2 = FUN_00471c97();
              if (bVar2) {
                DAT_00535cc4 = FUN_0047316e(0xf,0x18);
                bVar2 = FUN_00471c97();
                if (bVar2) {
                  DAT_00535cc8 = FUN_0047316e(0xf,0x18);
                  bVar2 = FUN_00471c97();
                  if (bVar2) {
                    DAT_00535ccc = FUN_0047316e(0xf,0x18);
                    bVar2 = FUN_00471c97();
                    if (bVar2) {
                      DAT_00535cd0 = FUN_0046eabd();
                      bVar2 = FUN_00471c97();
                      cVar1 = '\0';
                      if (bVar2) {
                        DAT_00535cd4 = FUN_0046e9d0();
                        bVar2 = FUN_00471c97();
                        cVar1 = '\x01' - !bVar2;
                      }
                    }
                    else {
                      cVar1 = '\0';
                    }
                  }
                  else {
                    cVar1 = '\0';
                  }
                }
                else {
                  cVar1 = '\0';
                }
                return cVar1;
              }
            }
          }
        }
      }
    }
  }
  return '\0';
}


