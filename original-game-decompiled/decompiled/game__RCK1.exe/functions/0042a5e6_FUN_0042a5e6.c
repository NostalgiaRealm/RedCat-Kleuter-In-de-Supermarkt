
/* ==== FUN_0042a5e6 @ 0042a5e6 ==== 
 * signature: undefined __stdcall FUN_0042a5e6(int param_1)
 * body: 0042a5e6-0042a621
 */

void FUN_0042a5e6(int param_1)

{
  DAT_005287d4 = 1;
  SetPaletteEntries(DAT_0052b574,0,(uint)*(ushort *)(DAT_0052b578 + 2),
                    (PALETTEENTRY *)(DAT_0052b578 + 4));
  if (param_1 != 0) {
    FUN_004d5f34(1);
  }
  return;
}


