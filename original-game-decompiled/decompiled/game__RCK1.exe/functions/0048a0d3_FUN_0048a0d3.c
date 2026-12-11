
/* ==== FUN_0048a0d3 @ 0048a0d3 ==== 
 * signature: undefined __stdcall FUN_0048a0d3(void)
 * body: 0048a0d3-0048a2b3
 */

void FUN_0048a0d3(void)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  byte local_33c [264];
  int local_234 [70];
  byte local_11c;
  char local_11b [263];
  undefined4 *local_14;
  uint *local_10;
  uint local_c [2];
  
  if ((short)DAT_00535d0a == 2) {
    FUN_00483f83(1,1,(int *)&local_14);
    FUN_00483f83(2,1,(int *)&local_10);
    bVar1 = FUN_0045eea6(local_234);
    if (bVar1) {
      FUN_00505281(local_33c,0x109,0x39);
      FUN_004bb3bd(local_234,(int)local_33c);
      FUN_004e0921(local_234,local_c);
      FUN_004e0bae(local_c[0]);
      FUN_004e0719(local_c[0]);
      FUN_004830b6(local_14,&local_11c);
      FUN_004ee1c1((int)&local_11c);
      FUN_004bb3bd(local_234,(int)&local_11c);
      uVar3 = FUN_004bb157(local_234,&local_11c,0x104);
      if ((char)uVar3 == '\0') {
        FUN_004825fe(0x13);
      }
      else {
        pcVar6 = local_11b;
        while ((local_11b[0] != '\0' && (*pcVar6 != '.'))) {
          pcVar6 = pcVar6 + 1;
          local_11b[0] = *pcVar6;
        }
        if (*pcVar6 == '\0') {
          FUN_004b9d2b(&DAT_0052a4b8,&local_11c,0x104);
          FUN_004bb32b(local_234);
          FUN_004bb3bd(local_234,(int)&local_11c);
        }
        else {
          iVar4 = FUN_004ee0a4(pcVar6,&DAT_0052a4c8);
          if ((iVar4 != 0) && (iVar4 = FUN_004ee0a4(pcVar6,&DAT_0052a4c0), iVar4 != 0)) {
            FUN_004825fe(0x67);
            return;
          }
        }
        FUN_004e0921(local_234,local_c);
        sVar7 = 0x7fff;
        pcVar6 = (char *)FUN_005050ac(local_10);
        sVar5 = _strlen(pcVar6);
        if (sVar5 < 0x7fff) {
          sVar7 = _strlen(pcVar6);
        }
        if ((-1 < (int)sVar7) && (sVar2 = FUN_004e0bd2(local_c[0]), sVar2 == 0)) {
          FUN_004e07cc(local_c[0],pcVar6,sVar7);
          FUN_004e0b15(local_c[0]);
        }
        FUN_005050d2(local_10);
        FUN_004e0719(local_c[0]);
      }
    }
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


