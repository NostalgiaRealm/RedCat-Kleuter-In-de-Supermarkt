
/* ==== FUN_004cd069 @ 004cd069 ==== 
 * signature: short __stdcall FUN_004cd069(void)
 * body: 004cd069-004cd18d
 */

short FUN_004cd069(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  
  sVar3 = 0;
  DAT_0052b924 = FUN_004a94a2(2,0x308);
  if (DAT_0052b924 != (HGLOBAL)0x0) {
    DAT_0052b928 = GlobalLock(DAT_0052b924);
    if (DAT_0052b928 == (undefined4 *)0x0) {
      FUN_004a95e3(DAT_0052b924);
      DAT_0052b924 = (HGLOBAL)0x0;
    }
    else {
      sVar5 = 0;
      uVar6 = 0;
      do {
        sVar5 = sVar5 + 1;
        sVar3 = FUN_004cd18e(sVar3,uVar6);
        uVar6 = uVar6 + 0x5a;
      } while (sVar5 < 4);
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      puVar1 = DAT_0052b928 + iVar4 * 2;
      uVar2 = DAT_0052b928[1];
      *puVar1 = *DAT_0052b928;
      puVar1[1] = uVar2;
    }
  }
  return sVar3;
}


