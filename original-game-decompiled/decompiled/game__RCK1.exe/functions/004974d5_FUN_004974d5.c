
/* ==== FUN_004974d5 @ 004974d5 ==== 
 * signature: undefined __stdcall FUN_004974d5(int * param_1)
 * body: 004974d5-00497546
 */

void FUN_004974d5(int *param_1)

{
  int iVar1;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  iVar1 = FUN_00497547(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_0043b8ee(DAT_0052f752,iVar1);
    if (local_8 != (uint *)0x0) {
      FUN_00437ce7(local_8,(undefined4 *)(DAT_0052e5d8 + 0x30),(undefined4 *)(DAT_0052e5d8 + 0x34),
                   (short *)(DAT_0052e5d8 + 0x2e));
      FUN_0050472d(local_8);
    }
    FUN_0045d674(DAT_0052e5d8);
    FUN_004be320(DAT_0052f752 + 0xfa8);
  }
  return;
}


