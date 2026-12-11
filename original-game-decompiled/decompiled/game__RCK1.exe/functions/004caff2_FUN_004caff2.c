
/* ==== FUN_004caff2 @ 004caff2 ==== 
 * signature: undefined __stdcall FUN_004caff2(void)
 * body: 004caff2-004cb236
 */

void FUN_004caff2(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if (DAT_00536830 == 4) {
    uVar5 = 0;
    if (DAT_00536728 != 0) {
      do {
        uVar5 = uVar5 + 2;
        *DAT_0053672c =
             (&DAT_00536730)[*DAT_00536838 >> 4] << 4 | (&DAT_00536730)[*DAT_00536838 & 0xf] & 0xf;
        DAT_00536838 = DAT_00536838 + 1;
        DAT_0053672c = DAT_0053672c + 1;
      } while (uVar5 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 0x18) {
    uVar5 = 0;
    if (DAT_00536728 != 0) {
      do {
        uVar5 = uVar5 + 2;
        local_c = CONCAT11(DAT_00536838[2],DAT_00536838[2]);
        local_a = CONCAT11(DAT_00536838[1],DAT_00536838[1]);
        local_8 = CONCAT11(*DAT_00536838,*DAT_00536838);
        uVar3 = FUN_0042ae60(DAT_00536834,&local_c);
        *DAT_0053672c = (char)uVar3 << 4;
        pbVar2 = DAT_00536838;
        DAT_00536838 = DAT_00536838 + 3;
        bVar1 = pbVar2[5];
        local_c = CONCAT11(bVar1,bVar1);
        bVar1 = pbVar2[4];
        local_a = CONCAT11(bVar1,bVar1);
        local_8 = CONCAT11(*DAT_00536838,*DAT_00536838);
        uVar3 = FUN_0042ae60(DAT_00536834,&local_c);
        *DAT_0053672c = *DAT_0053672c | (byte)uVar3 & 0xf;
        DAT_00536838 = DAT_00536838 + 3;
        DAT_0053672c = DAT_0053672c + 1;
      } while (uVar5 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 1) {
    uVar5 = 0;
    if (DAT_00536728 != 0) {
      do {
        sVar4 = 7;
        do {
          *DAT_0053672c =
               (&DAT_00536730)[*DAT_00536838 >> ((char)sVar4 - 1U & 0x1f) & 1] << 4 |
               (&DAT_00536730)[*DAT_00536838 >> ((char)sVar4 - 1U & 0x1f) & 1] & 0xf;
          DAT_0053672c = DAT_0053672c + 1;
          sVar4 = sVar4 + -2;
        } while (-1 < sVar4);
        uVar5 = uVar5 + 8;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar5 < DAT_00536728);
    }
  }
  else if ((DAT_00536830 == 8) && (uVar5 = 0, DAT_00536728 != 0)) {
    do {
      uVar5 = uVar5 + 2;
      *DAT_0053672c = (&DAT_00536730)[*DAT_00536838] << 4;
      DAT_00536838 = DAT_00536838 + 1;
      *DAT_0053672c = *DAT_0053672c | (&DAT_00536730)[*DAT_00536838] & 0xf;
      DAT_00536838 = DAT_00536838 + 1;
      DAT_0053672c = DAT_0053672c + 1;
    } while (uVar5 < DAT_00536728);
  }
  return;
}


