
/* ==== FUN_00470739 @ 00470739 ==== 
 * signature: undefined __stdcall FUN_00470739(void)
 * body: 00470739-0047087f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00470739(void)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  int *extraout_EAX;
  int iVar4;
  int iVar6;
  short *psVar7;
  byte local_10c [264];
  size_t sVar5;
  
  FUN_004e1365(0x434d4150,0);
  if (extraout_EAX == (int *)0x0) {
    iVar6 = 0;
    do {
      iVar4 = iVar6 + 1;
      *(ushort *)((int)&DAT_00535a68 + iVar4 * 2 + 2) = (ushort)iVar6 | 0x2000;
      iVar6 = iVar4;
    } while (iVar4 < 0x21);
    iVar6 = 0x21;
    do {
      iVar4 = iVar6 + 1;
      *(ushort *)((int)&DAT_00535a68 + iVar4 * 2 + 2) = (ushort)iVar6 | 0x8000;
      iVar6 = iVar4;
    } while (iVar4 < 0x100);
    _DAT_00535a86 = 0x1000;
    iVar6 = 0x30;
    do {
      iVar4 = iVar6 + 1;
      *(ushort *)((int)&DAT_00535a68 + iVar4 * 2 + 2) = (ushort)iVar6 | 0x4000;
      iVar6 = iVar4;
    } while (iVar4 < 0x3a);
    FUN_00505281(local_10c,0x108,1);
    if (local_10c[0] == 0xff) {
      sVar5 = _strlen((char *)(local_10c + 1));
      uVar3 = (ushort)sVar5;
    }
    else {
      uVar3 = (ushort)local_10c[0];
    }
    iVar6 = 1;
    if (1 < (short)uVar3) {
      do {
        bVar2 = local_10c[iVar6 + 1];
        (&DAT_00535a6c)[local_10c[iVar6]] = (ushort)bVar2;
        iVar6 = iVar6 + 2;
        (&DAT_00535a6c)[(short)(ushort)bVar2] = (ushort)bVar2;
      } while (iVar6 < (short)uVar3);
    }
  }
  else {
    psVar7 = &DAT_00535a6c;
    iVar6 = 0;
    do {
      puVar1 = (undefined4 *)(*extraout_EAX + iVar6);
      iVar6 = iVar6 + 4;
      *psVar7 = ((ushort)((uint)*puVar1 >> 0x10) & 0xf000) + ((ushort)*puVar1 & 0xff);
      psVar7 = psVar7 + 1;
    } while (iVar6 < 0x400);
  }
  DAT_005355e4 = 0xc2;
  if (DAT_005371d4 != '\0') {
    DAT_005355e4 = 0xac;
  }
  (&DAT_00535a6c)[(short)DAT_005355e4] = DAT_005355e4 | 0x2000;
  return;
}


