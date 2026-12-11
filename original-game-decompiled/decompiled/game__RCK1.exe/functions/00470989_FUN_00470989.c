
/* ==== FUN_00470989 @ 00470989 ==== 
 * signature: undefined __stdcall FUN_00470989(void)
 * body: 00470989-00470b35
 */

void FUN_00470989(void)

{
  bool bVar1;
  short sVar2;
  byte local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  bVar1 = false;
  sVar2 = 0;
  FUN_00471d27((byte *)&local_c);
  if (local_c == 8) {
    if (local_8 == 5) goto LAB_00470b01;
    if (local_8 == 6) {
      FUN_00471d27((byte *)&local_c);
      if ((local_c == 8) && (local_8 == 5)) {
        bVar1 = true;
        goto LAB_00470b01;
      }
      sVar2 = 0x2c;
      goto LAB_00470b29;
    }
  }
  FUN_00471d7f(&local_c);
  do {
    FUN_00471d27((byte *)&local_c);
    if ((local_c == 8) && (local_8 == 0x20)) {
      FUN_00471d27(local_1c);
      FUN_00471d27((byte *)&local_14);
      if ((local_14 == 8) && (local_10 == 6)) {
        if (!bVar1) {
          if (sVar2 != 0) {
            sVar2 = 0x2b;
            goto LAB_00470b29;
          }
          bVar1 = true;
        }
        FUN_0046f8da((int *)local_1c);
joined_r0x00470a9b:
        sVar2 = sVar2 + 1;
        if (DAT_00535c70 != 0) {
          return;
        }
      }
      else {
        FUN_00471d7f(&local_14);
        FUN_00471d7f((undefined4 *)local_1c);
        FUN_00471d7f(&local_c);
      }
    }
    else {
      FUN_00471d27((byte *)&local_14);
      if ((local_14 == 8) && (local_10 == 6)) {
        if (!bVar1) {
          if (sVar2 != 0) {
            sVar2 = 0x2b;
            goto LAB_00470b29;
          }
          bVar1 = true;
        }
        FUN_0046f8da(&local_c);
        goto joined_r0x00470a9b;
      }
      FUN_00471d7f(&local_14);
      FUN_00471d7f(&local_c);
      if (bVar1) {
        sVar2 = sVar2 + 1;
        FUN_00471e66((short)(sVar2 + 1 >> 1));
      }
    }
    sVar2 = sVar2 + 1;
    FUN_0046f9fd(FUN_0046e188);
    if (DAT_00535c70 != 0) {
      return;
    }
    FUN_00471d27((byte *)&local_c);
    if (local_c != 8) goto LAB_00470b27;
  } while (local_8 == 1);
  if (local_8 != 5) {
LAB_00470b27:
    sVar2 = 5;
LAB_00470b29:
    FUN_00471cad(sVar2);
    return;
  }
LAB_00470b01:
  FUN_00471dc4(0x43,sVar2);
  if (bVar1) {
    FUN_00471d91();
  }
  else {
    FUN_00471d91();
  }
  return;
}


