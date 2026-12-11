
/* ==== FUN_004c0c31 @ 004c0c31 ==== 
 * signature: undefined __stdcall FUN_004c0c31(void)
 * body: 004c0c31-004c0c6d
 */

void FUN_004c0c31(void)

{
  undefined4 uVar1;
  
  if (DAT_0052e5d8 != 0) {
    FUN_0050473d((undefined4 *)(DAT_0052e5d8 + 0x38));
    uVar1 = FUN_0050471d(0x80,3);
    *(undefined4 *)(DAT_0052e5d8 + 0x38) = uVar1;
    DAT_0052f748 = DAT_0052c568;
  }
  return;
}


