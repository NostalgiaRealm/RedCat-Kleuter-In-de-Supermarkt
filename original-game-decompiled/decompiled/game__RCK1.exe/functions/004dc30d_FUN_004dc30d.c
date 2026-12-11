
/* ==== FUN_004dc30d @ 004dc30d ==== 
 * signature: undefined __stdcall FUN_004dc30d(short * param_1, short * param_2)
 * body: 004dc30d-004dc361
 */

void FUN_004dc30d(short *param_1,short *param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = MulDiv((int)*param_1,(int)*(short *)(DAT_0052bef4 + 0x26),
                   (int)*(short *)(DAT_0052bef4 + 0x16));
    *param_1 = (short)iVar1;
  }
  if (*param_2 != 0) {
    iVar1 = MulDiv((int)*param_2,(int)*(short *)(DAT_0052bef4 + 0x28),
                   (int)*(short *)(DAT_0052bef4 + 0x18));
    *param_2 = (short)iVar1;
  }
  return;
}


