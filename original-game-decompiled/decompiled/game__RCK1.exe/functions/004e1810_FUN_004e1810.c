
/* ==== FUN_004e1810 @ 004e1810 ==== 
 * signature: undefined __stdcall FUN_004e1810(int param_1, short * param_2, undefined4 * param_3, byte * param_4)
 * body: 004e1810-004e1899
 */

void FUN_004e1810(int param_1,short *param_2,undefined4 *param_3,byte *param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 *local_8;
  
  *DAT_00538714 = 0;
  iVar1 = DAT_0052bfb8;
  psVar2 = FUN_004e129a(param_1,(int *)&local_8);
  if (psVar2 == (short *)0x0) {
    *DAT_00538714 = 0xff40;
  }
  else {
    *param_2 = *psVar2;
    *param_3 = *local_8;
    *param_4 = 0;
    if (psVar2[1] != 0xffff) {
      FUN_004e1005((byte *)((uint)*(ushort *)(DAT_0052bfb8 + 0x1b6) + *(int *)(DAT_0052bfb8 + 0x1b0)
                           + (int)psVar2[1]),param_4);
    }
  }
  DAT_0052bfb8 = iVar1;
  return;
}


