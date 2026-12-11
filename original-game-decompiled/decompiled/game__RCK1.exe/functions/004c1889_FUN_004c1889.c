
/* ==== FUN_004c1889 @ 004c1889 ==== 
 * signature: uint __stdcall FUN_004c1889(void)
 * body: 004c1889-004c18a5
 */

uint FUN_004c1889(void)

{
  uint uVar1;
  
  DAT_0052b3e4 = FUN_0045e629(2,1);
  uVar1 = DAT_0052b3e4 & 0xffff0000;
  if (DAT_0052b3e4 == 0) {
    uVar1 = (uint)DAT_0052c568;
  }
  return uVar1;
}


