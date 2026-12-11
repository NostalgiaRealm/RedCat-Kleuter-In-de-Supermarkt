
/* ==== FUN_004aa019 @ 004aa019 ==== 
 * signature: undefined4 __stdcall FUN_004aa019(short param_1)
 * body: 004aa019-004aa069
 */

undefined4 FUN_004aa019(short param_1)

{
  undefined4 uVar1;
  short sVar2;
  bool bVar3;
  
  sVar2 = 0;
  bVar3 = DAT_0052abb4 == 0;
  if (0 < DAT_0052abb4) {
    do {
      if (*(short *)(sVar2 * 6 + 4 + DAT_0052abb8) == param_1) break;
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0052abb4);
    bVar3 = sVar2 == DAT_0052abb4;
  }
  uVar1 = 0;
  if (!bVar3) {
    uVar1 = *(undefined4 *)(sVar2 * 6 + DAT_0052abb8);
  }
  return uVar1;
}


