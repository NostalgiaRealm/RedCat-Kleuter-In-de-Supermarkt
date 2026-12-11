
/* ==== FUN_004cae4d @ 004cae4d ==== 
 * signature: undefined __stdcall FUN_004cae4d(void)
 * body: 004cae4d-004caff1
 */

void FUN_004cae4d(void)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if (DAT_00536830 == 8) {
    uVar2 = 0;
    if (DAT_00536728 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *DAT_0053672c = (&DAT_00536730)[*DAT_00536838];
        DAT_00536838 = DAT_00536838 + 1;
        DAT_0053672c = DAT_0053672c + 1;
      } while (uVar2 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 0x18) {
    uVar2 = 0;
    if (DAT_00536728 != 0) {
      do {
        uVar2 = uVar2 + 1;
        local_c = CONCAT11(DAT_00536838[2],DAT_00536838[2]);
        local_a = CONCAT11(DAT_00536838[1],DAT_00536838[1]);
        local_8 = CONCAT11(*DAT_00536838,*DAT_00536838);
        uVar1 = FUN_0042ae60(DAT_00536834,&local_c);
        *DAT_0053672c = (char)uVar1;
        DAT_00536838 = DAT_00536838 + 3;
        DAT_0053672c = DAT_0053672c + 1;
      } while (uVar2 < DAT_00536728);
    }
  }
  else if (DAT_00536830 == 1) {
    uVar2 = 0;
    if (DAT_00536728 != 0) {
      do {
        sVar3 = 7;
        do {
          *DAT_0053672c = (&DAT_00536730)[*DAT_00536838 >> ((byte)sVar3 & 0x1f) & 1];
          DAT_0053672c = DAT_0053672c + 1;
          sVar3 = sVar3 + -1;
        } while (-1 < sVar3);
        uVar2 = uVar2 + 8;
        DAT_00536838 = DAT_00536838 + 1;
      } while (uVar2 < DAT_00536728);
    }
  }
  else if ((DAT_00536830 == 4) && (uVar2 = 0, DAT_00536728 != 0)) {
    do {
      sVar3 = 4;
      do {
        *DAT_0053672c = (&DAT_00536730)[*DAT_00536838 >> ((byte)sVar3 & 0x1f) & 0xf];
        DAT_0053672c = DAT_0053672c + 1;
        sVar3 = sVar3 + -4;
      } while (-1 < sVar3);
      uVar2 = uVar2 + 2;
      DAT_00536838 = DAT_00536838 + 1;
    } while (uVar2 < DAT_00536728);
  }
  return;
}


