
/* ==== FUN_1001669e @ 1001669e ==== 
 * signature: undefined __cdecl FUN_1001669e(int param_1, byte * param_2, undefined4 * param_3)
 * body: 1001669e-1001676e
 */

void __cdecl FUN_1001669e(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  undefined3 extraout_var;
  ushort uVar5;
  undefined4 extraout_ECX;
  
  do {
    if ((DAT_10024f60[1] & 0x10U) != 0) {
      *(char **)(param_1 + (uint)*param_2 * 4) = DAT_10024f60;
      *param_2 = *param_2 + 1;
    }
    if (((DAT_10024f60[1] & 0x20U) != 0) && ((DAT_10024f60[1] & 0x10U) != 0)) {
      DAT_10024f60[1] = DAT_10024f60[1] ^ 0x60;
      *param_3 = 0;
      return;
    }
    for (pcVar3 = DAT_10024f60 + 2; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
    FUN_1000a91c(DAT_100254c4,(byte *)(pcVar3 + 1),0xf000);
    uVar4 = CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_10024f60[1]) & 0xffffff0f;
    uVar5 = (ushort)(char)uVar4;
    uVar4 = FUN_1000abcc((void *)CONCAT22((short)(uVar4 >> 0x10),uVar5),(uint)uVar5,
                         (byte *)(DAT_10024f60 + 2),DAT_100254c4);
    if (uVar4 != 0) {
      return;
    }
    bVar1 = DAT_10024f60[1];
    if ((bVar1 & 0x10) != 0) {
      *param_2 = *param_2 - 1;
    }
    if ((DAT_10024f60[1] & 0x40U) != 0) {
      DAT_10024f60[1] = DAT_10024f60[1] ^ 0x60;
    }
    bVar2 = FUN_100167c5();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      return;
    }
    if ((~bVar1 & 0x10) == 0) {
      return;
    }
  } while (*DAT_10024f60 == '\r');
  return;
}


