
/* ==== FUN_00501a39 @ 00501a39 ==== 
 * signature: undefined __stdcall FUN_00501a39(short * param_1)
 * body: 00501a39-00501a73
 */

void FUN_00501a39(short *param_1)

{
  BOOL BVar1;
  HMENU pHVar2;
  int iVar3;
  
  if (DAT_0052c504 != 2) {
    BVar1 = IsZoomed(DAT_00538554);
    if (BVar1 != 0) {
      pHVar2 = GetMenu(DAT_00538554);
      if (pHVar2 != (HMENU)0x0) {
        iVar3 = FUN_004b663e(0xf);
        *param_1 = *param_1 - (short)iVar3;
      }
    }
  }
  return;
}


