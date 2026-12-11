
/* ==== FUN_0046dd7b @ 0046dd7b ==== 
 * signature: undefined __stdcall FUN_0046dd7b(void)
 * body: 0046dd7b-0046e05e
 */

void FUN_0046dd7b(void)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  FUN_0046f9fd(FUN_0046e172);
  if (DAT_00535c70 == 0) {
    FUN_00471d27((byte *)&local_10);
    if ((local_10 == 8) && (local_c == 0x3c)) {
      local_5 = '\0';
      local_14 = 0;
      local_1c = 0;
      local_18 = 0;
      DAT_00535cea = DAT_00535cea + 1;
LAB_0046ddd6:
      do {
        do {
          FUN_0046feca();
          FUN_0047170c(DAT_00535c72);
          bVar1 = FUN_004715f2(DAT_00535c72);
          if (bVar1) {
            sVar3 = 0x2e;
            goto LAB_0046e036;
          }
          FUN_0046fe7d();
          FUN_00471d27((byte *)&local_10);
        } while (local_10 == 0);
        if (((local_10 == 8) && ((local_c == 2 || (local_c == 7)))) ||
           ((local_10 == 8 && ((local_c == 8 || (local_c == 0x20)))))) {
LAB_0046de7e:
          FUN_00471d7f(&local_10);
          if (local_5 == '\0') {
            if (local_14 != 0) {
              FUN_00472009(0x53,&local_18);
              FUN_0046feda();
              FUN_0047202b(local_14);
              local_14 = 0;
            }
            while( true ) {
              FUN_00471dc4(100,0);
              FUN_0046f9fd(FUN_0046dd65);
              if (DAT_00535c70 != 0) {
                return;
              }
              FUN_00471d27((byte *)&local_10);
              if ((local_10 != 8) || (local_c != 1)) break;
              FUN_00471d91();
              FUN_00472009(0x55,&local_1c);
            }
            if ((local_10 == 8) && (local_c == 6)) {
              FUN_00471d91();
              FUN_00472009(0x55,&local_14);
              FUN_0047202b(local_1c);
              local_1c = 0;
LAB_0046df8a:
              uVar2 = FUN_0046fdd5();
              if ((char)uVar2 == '\0') {
                FUN_00471cad(0x2e);
              }
              if (DAT_00535c70 != 0) break;
              goto LAB_0046ddd6;
            }
            sVar3 = 0x30;
          }
          else {
            sVar3 = 0x2e;
          }
LAB_0046e036:
          FUN_00471cad(sVar3);
          break;
        }
        FUN_00471d27((byte *)&local_24);
        if (((local_24 == 8) && ((local_20 == 6 || (local_20 == 1)))) &&
           ((local_10 != 8 || (local_c != 0x24e)))) {
          local_6 = '\x01';
        }
        else {
          local_6 = '\0';
        }
        FUN_00471d7f(&local_24);
        if (local_6 != '\0') goto LAB_0046de7e;
        if (local_10 == 8) {
          if (local_c == 0x24e) {
            if (local_5 != '\0') {
              sVar3 = 0x2e;
              goto LAB_0046e036;
            }
            FUN_00472009(0x53,&local_18);
            FUN_0046feda();
            FUN_0047202b(local_14);
            local_14 = 0;
            local_5 = '\x01';
            FUN_00471d27((byte *)&local_10);
            if ((local_10 != 8) || (local_c != 6)) {
              FUN_00471d7f(&local_10);
            }
            goto LAB_0046df8a;
          }
          if (local_c != 0x43) goto LAB_0046dfb8;
          FUN_00471d27((byte *)&local_10);
          if ((local_10 != 8) || (local_c != 0x23b)) {
            sVar3 = 0x2e;
            goto LAB_0046e036;
          }
          FUN_0047202b(local_14);
          FUN_0047202b(local_18);
          FUN_00471dc4(0x65,1);
          break;
        }
LAB_0046dfb8:
        if ((local_14 == 0) && (local_5 == '\0')) {
          sVar3 = 0x2f;
          goto LAB_0046e036;
        }
        FUN_00471d7f(&local_10);
        uVar2 = FUN_0046fdd5();
        if ((char)uVar2 == '\0') {
          FUN_00471cad(0x2e);
        }
      } while (DAT_00535c70 == 0);
      DAT_00535cea = DAT_00535cea + -1;
    }
    else {
      FUN_00471d7f(&local_10);
      FUN_0046fdc3(0x23b,1);
    }
  }
  return;
}


