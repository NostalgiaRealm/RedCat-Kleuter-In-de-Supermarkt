
/* ==== FUN_004cb75a @ 004cb75a ==== 
 * signature: undefined __stdcall FUN_004cb75a(void)
 * body: 004cb75a-004cb97e
 */

void FUN_004cb75a(void)

{
  short sVar1;
  byte *pbVar2;
  ushort uVar3;
  
  if (DAT_00536830 == 8) {
    uVar3 = 0;
    if (DAT_00536728 != 0) {
      do {
        uVar3 = uVar3 + 1;
        pbVar2 = (byte *)((uint)*DAT_00536838 * 4 + DAT_0053683c);
        *DAT_0053672c = *pbVar2;
        DAT_0053672c[1] = pbVar2[1];
        DAT_0053672c[2] = pbVar2[2];
        DAT_0053672c[3] = 0;
        DAT_0053672c = DAT_0053672c + 4;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar3 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 0x18) {
    uVar3 = 0;
    if (DAT_00536728 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *DAT_0053672c = *DAT_00536838;
        DAT_0053672c[1] = DAT_00536838[1];
        DAT_0053672c[2] = DAT_00536838[2];
        DAT_0053672c[3] = 0;
        DAT_0053672c = DAT_0053672c + 4;
        DAT_00536838 = DAT_00536838 + 3;
      } while (uVar3 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 1) {
    uVar3 = 0;
    if (DAT_00536728 != 0) {
      do {
        sVar1 = 7;
        do {
          pbVar2 = (byte *)((uint)(*DAT_00536838 >> ((byte)sVar1 & 0x1f) & 1) * 4 + DAT_0053683c);
          *DAT_0053672c = *pbVar2;
          DAT_0053672c[1] = pbVar2[1];
          DAT_0053672c[2] = pbVar2[2];
          DAT_0053672c[3] = 0;
          DAT_0053672c = DAT_0053672c + 4;
          sVar1 = sVar1 + -1;
        } while (-1 < sVar1);
        uVar3 = uVar3 + 8;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar3 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 4) {
    uVar3 = 0;
    if (DAT_00536728 != 0) {
      do {
        sVar1 = 4;
        do {
          pbVar2 = (byte *)((uint)(*DAT_00536838 >> ((byte)sVar1 & 0x1f) & 0xf) * 4 + DAT_0053683c);
          *DAT_0053672c = *pbVar2;
          DAT_0053672c[1] = pbVar2[1];
          DAT_0053672c[2] = pbVar2[2];
          DAT_0053672c[3] = 0;
          DAT_0053672c = DAT_0053672c + 4;
          sVar1 = sVar1 + -4;
        } while (-1 < sVar1);
        uVar3 = uVar3 + 2;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar3 < DAT_00536728);
    }
  }
  else if ((DAT_00536830 == 0x20) && (uVar3 = 0, DAT_00536728 != 0)) {
    do {
      uVar3 = uVar3 + 1;
      *(undefined4 *)DAT_0053672c = *(undefined4 *)DAT_00536838;
      DAT_00536838 = DAT_00536838 + 4;
      DAT_0053672c = DAT_0053672c + 4;
    } while (uVar3 < DAT_00536728);
  }
  return;
}


