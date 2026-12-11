
/* ==== FUN_1000aaf5 @ 1000aaf5 ==== 
 * signature: undefined4 __stdcall FUN_1000aaf5(void)
 * body: 1000aaf5-1000abcb
 */

undefined4 FUN_1000aaf5(void)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  undefined3 extraout_var;
  ushort uVar5;
  undefined4 extraout_ECX;
  
  if ((DAT_10024b60[1] & 0x10U) != 0) {
    *(char **)(DAT_10025524 + (uint)DAT_10025584 * 4) = DAT_10024b60;
    DAT_10025584 = DAT_10025584 + 1;
  }
  bVar1 = DAT_10024b60[1];
  if (((bVar1 & 0x20) == 0) || ((bVar1 & 0x10) == 0)) {
    for (pcVar3 = DAT_10024b60 + 2; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
    FUN_1000a91c(DAT_100254c4,(byte *)(pcVar3 + 1),0xf000);
    uVar4 = CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_10024b60[1]) & 0xffffff0f;
    uVar5 = (ushort)(char)uVar4;
    uVar4 = FUN_1000abcc((void *)CONCAT22((short)(uVar4 >> 0x10),uVar5),(uint)uVar5,
                         (byte *)(DAT_10024b60 + 2),DAT_100254c4);
    if (uVar4 == 0) {
      bVar1 = DAT_10024b60[1];
      if ((bVar1 & 0x10) != 0) {
        DAT_10025584 = DAT_10025584 - 1;
      }
      if ((DAT_10024b60[1] & 0x40U) != 0) {
        DAT_10024b60[1] = DAT_10024b60[1] ^ 0x60;
      }
      bVar2 = FUN_1000aa8e();
      if (CONCAT31(extraout_var,bVar2) != 0) {
        return 0xffffffff;
      }
      if (((~bVar1 & 0x10) != 0) && (*DAT_10024b60 == '#')) {
        FUN_1000aaf5();
      }
    }
  }
  else {
    DAT_10024b60[1] = bVar1 ^ 0x60;
  }
  return 0;
}


