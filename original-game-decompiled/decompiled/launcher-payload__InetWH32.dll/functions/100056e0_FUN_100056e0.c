
/* ==== FUN_100056e0 @ 100056e0 ==== 
 * signature: uint __cdecl FUN_100056e0(byte * param_1, byte * param_2)
 * body: 100056e0-10005781
 */

uint __cdecl FUN_100056e0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar6;
  uint uVar5;
  
  if (DAT_1000a450 == 0) {
    bVar3 = 0xff;
    do {
      do {
        cVar4 = '\0';
        if (bVar3 == 0) goto LAB_1000572e;
        bVar3 = *param_2;
        param_2 = param_2 + 1;
        bVar2 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar2 == bVar3);
      bVar1 = bVar3 + 0xbf + (-((byte)(bVar3 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar2 = bVar2 + 0xbf;
      bVar3 = bVar2 + (-(bVar2 < 0x1a) & 0x20U) + 0x41;
    } while (bVar3 == bVar1);
    cVar4 = (bVar3 < bVar1) * -2 + '\x01';
LAB_1000572e:
    uVar5 = (uint)cVar4;
  }
  else {
    FUN_1000305c(0x15);
    uVar5 = 0xff;
    uVar6 = 0;
    do {
      do {
        if ((char)uVar5 == '\0') goto LAB_1000576f;
        bVar3 = *param_2;
        uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar3);
        param_2 = param_2 + 1;
        bVar2 = *param_1;
        uVar6 = CONCAT31((int3)(uVar6 >> 8),bVar2);
        param_1 = param_1 + 1;
      } while (bVar3 == bVar2);
      uVar6 = FUN_10005782(uVar6);
      uVar5 = FUN_10005782(uVar5);
    } while ((byte)uVar6 == (byte)uVar5);
    uVar6 = (uint)((byte)uVar6 < (byte)uVar5);
    uVar5 = (1 - uVar6) - (uint)(uVar6 != 0);
LAB_1000576f:
    FUN_100030c4(0x15);
  }
  return uVar5;
}


