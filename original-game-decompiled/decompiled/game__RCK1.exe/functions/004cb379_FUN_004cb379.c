
/* ==== FUN_004cb379 @ 004cb379 ==== 
 * signature: undefined __stdcall FUN_004cb379(void)
 * body: 004cb379-004cb5a0
 */

void FUN_004cb379(void)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  ushort *puVar4;
  
  if (DAT_00536830 == 8) {
    uVar1 = 0;
    puVar4 = DAT_0053672c;
    if (DAT_00536728 != 0) {
      do {
        uVar1 = uVar1 + 1;
        pbVar3 = (byte *)((uint)*DAT_00536838 * 4 + DAT_0053683c);
        *puVar4 = ((pbVar3[2] & 0xf8) << 5 | pbVar3[1] & 0xf8) << 2 | (ushort)(*pbVar3 >> 3);
        DAT_00536838 = DAT_00536838 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar1 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 0x18) {
    uVar1 = 0;
    puVar4 = DAT_0053672c;
    if (DAT_00536728 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *puVar4 = ((DAT_00536838[2] & 0xf8) << 5 | DAT_00536838[1] & 0xf8) << 2 |
                  (ushort)(*DAT_00536838 >> 3);
        DAT_00536838 = DAT_00536838 + 3;
        puVar4 = puVar4 + 1;
      } while (uVar1 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 1) {
    uVar1 = 0;
    puVar4 = DAT_0053672c;
    if (DAT_00536728 != 0) {
      do {
        sVar2 = 7;
        do {
          pbVar3 = (byte *)((*DAT_00536838 >> ((byte)sVar2 & 0x1f) & 1) * 4 + DAT_0053683c);
          *puVar4 = ((pbVar3[2] & 0xf8) << 5 | pbVar3[1] & 0xf8) << 2 | (ushort)(*pbVar3 >> 3);
          puVar4 = puVar4 + 1;
          sVar2 = sVar2 + -1;
        } while (-1 < sVar2);
        uVar1 = uVar1 + 8;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar1 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 4) {
    uVar1 = 0;
    puVar4 = DAT_0053672c;
    if (DAT_00536728 != 0) {
      do {
        sVar2 = 4;
        do {
          pbVar3 = (byte *)((*DAT_00536838 >> ((byte)sVar2 & 0x1f) & 0xf) * 4 + DAT_0053683c);
          *puVar4 = ((pbVar3[2] & 0xf8) << 5 | pbVar3[1] & 0xf8) << 2 | (ushort)(*pbVar3 >> 3);
          puVar4 = puVar4 + 1;
          sVar2 = sVar2 + -4;
        } while (-1 < sVar2);
        uVar1 = uVar1 + 2;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar1 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 0x10) {
    FID_conflict__memcpy(DAT_0053672c,DAT_00536838,(uint)DAT_00536728 * 2);
  }
  return;
}


