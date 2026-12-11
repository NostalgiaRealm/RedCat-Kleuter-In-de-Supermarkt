
/* ==== FUN_004d5f34 @ 004d5f34 ==== 
 * signature: UINT __stdcall FUN_004d5f34(int param_1)
 * body: 004d5f34-004d5ff3
 */

UINT FUN_004d5f34(int param_1)

{
  uint uVar1;
  UINT UVar2;
  
  if ((DAT_0052b574 == (HPALETTE)0x0) || (DAT_0052be58 != 0)) {
LAB_004d5fee:
    UVar2 = 0;
  }
  else {
    if (DAT_0052bef8 == DAT_0052b498) {
      uVar1 = GetDeviceCaps(DAT_0052bef8,0x26);
      if ((uVar1 & 0x100) == 0) goto LAB_004d5fee;
    }
    if ((DAT_00537ad4 == 8) && (DAT_0052be44 != 0)) {
      FUN_004d6171();
    }
    if (((param_1 != 0) && (DAT_005287d4 != 0)) && (DAT_0052878c == 0)) {
      UnrealizeObject(DAT_0052b574);
    }
    DAT_0052be58 = 1;
    SelectPalette(DAT_0052bef8,DAT_0052b574,(uint)(param_1 == 0));
    UVar2 = FUN_004d5d14(DAT_0052bef8,DAT_0052b574);
    DAT_0052be58 = 0;
  }
  return UVar2;
}


