
/* ==== FUN_004dc362 @ 004dc362 ==== 
 * signature: undefined __stdcall FUN_004dc362(short * param_1, short * param_2)
 * body: 004dc362-004dc3be
 */

void FUN_004dc362(short *param_1,short *param_2)

{
  int iVar1;
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    iVar1 = MulDiv((int)*param_1,(int)*(short *)(DAT_0052bef4 + 0x16),
                   (int)*(short *)(DAT_0052bef4 + 0x26));
    *param_1 = (short)iVar1;
  }
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    iVar1 = MulDiv((int)*param_2,(int)*(short *)(DAT_0052bef4 + 0x18),
                   (int)*(short *)(DAT_0052bef4 + 0x28));
    *param_2 = (short)iVar1;
  }
  return;
}


