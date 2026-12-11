
/* ==== FUN_0048b2b0 @ 0048b2b0 ==== 
 * signature: undefined __stdcall FUN_0048b2b0(void)
 * body: 0048b2b0-0048b485
 */

void FUN_0048b2b0(void)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte local_344 [264];
  int local_23c [70];
  byte local_124;
  char local_123 [263];
  undefined4 *local_1c;
  int local_18;
  uint *local_14;
  int local_10;
  uint local_c [2];
  
  FUN_00483f83(1,1,(int *)&local_1c);
  local_18 = 2;
  bVar1 = FUN_0045ee65(local_23c);
  if (bVar1) {
    FUN_00505281(local_344,0x109,0x39);
    FUN_004bb3bd(local_23c,(int)local_344);
    FUN_004830b6(local_1c,&local_124);
    FUN_004ee1c1((int)&local_124);
    FUN_004bb3bd(local_23c,(int)&local_124);
    uVar3 = FUN_004bb157(local_23c,&local_124,0x104);
    if ((char)uVar3 == '\0') {
      FUN_004825fe(0x13);
    }
    else {
      pcVar8 = local_123;
      while ((local_123[0] != '\0' && (*pcVar8 != '.'))) {
        pcVar8 = pcVar8 + 1;
        local_123[0] = *pcVar8;
      }
      if (*pcVar8 == '\0') {
        FUN_004b9d2b(&DAT_0052a4b8,&local_124,0x104);
        FUN_004bb32b(local_23c);
        FUN_004bb3bd(local_23c,(int)&local_124);
      }
      else {
        iVar4 = FUN_004ee0a4(pcVar8,&DAT_0052a4c8);
        if ((iVar4 != 0) && (iVar4 = FUN_004ee0a4(pcVar8,&DAT_0052a4c0), iVar4 != 0)) {
          FUN_004825fe(0x67);
          goto LAB_0048b477;
        }
      }
      FUN_004e0921(local_23c,local_c);
      sVar2 = FUN_004e0a5a(local_c[0]);
      if (sVar2 == 0) {
        sVar2 = FUN_004e09ba(local_c[0],&local_10);
        if ((sVar2 == 0) && (puVar5 = (uint *)FUN_0050471d(local_10 + 1,1), puVar5 != (uint *)0x0))
        {
          uVar6 = FUN_005050ac(puVar5);
          uVar7 = FUN_004e07a1(local_c[0],uVar6,local_10);
          if ((short)uVar7 == 0) {
            *(undefined1 *)(local_10 + uVar6) = 0;
            FUN_005050d2(puVar5);
            local_18 = 1;
            local_14 = puVar5;
          }
          else {
            FUN_005050d2(puVar5);
            FUN_0050472d(puVar5);
          }
        }
        FUN_004e0b15(local_c[0]);
      }
      FUN_004e0719(local_c[0]);
    }
  }
LAB_0048b477:
  FUN_00483e1a(&local_18);
  return;
}


