
/* ==== FUN_004912c1 @ 004912c1 ==== 
 * signature: undefined4 __stdcall FUN_004912c1(void)
 * body: 004912c1-004913bb
 */

undefined4 FUN_004912c1(void)

{
  short sVar1;
  int *in_EAX;
  uint uVar2;
  byte local_214 [264];
  byte local_10c [264];
  
  sVar1 = DAT_00535d8a;
  if (DAT_00535d8a != 0) {
    if (DAT_00535d8c == 0) {
      FUN_004b9df2(&DAT_005280ec,local_10c,0x104);
    }
    else {
      FUN_00482eb5(&DAT_00535d8c,local_10c);
    }
    if ((*(byte *)(*DAT_00535d6e + 0x27) & 8) == 0) {
      in_EAX = (int *)0x0;
      DAT_00535d8a = 0;
      if ((sVar1 != 2) && (sVar1 != 1)) {
        if (DAT_00535d6e == (int *)0x0) {
          DAT_00535d8a = 0;
          return 0;
        }
        FUN_004b9df2(&DAT_005280ec,local_214,0x104);
        if (sVar1 != 1) {
          FUN_004834fe(DAT_00535d8c,DAT_00535d90);
          DAT_00535d8c = 0;
          uVar2 = FUN_00482633(DAT_00535d6e,0x103,sVar1,local_214,-1,local_10c);
          if ((short)uVar2 == 0) {
            return uVar2 & 0xffffff00;
          }
        }
        FUN_004f5186(0x103,sVar1);
        in_EAX = (int *)FUN_00495d7f();
      }
    }
    else {
      DAT_00535d8a = 0;
      in_EAX = DAT_00535d6e;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


