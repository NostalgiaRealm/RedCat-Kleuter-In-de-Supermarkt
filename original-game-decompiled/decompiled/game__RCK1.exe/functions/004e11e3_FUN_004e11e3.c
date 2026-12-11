
/* ==== FUN_004e11e3 @ 004e11e3 ==== 
 * signature: short * __stdcall FUN_004e11e3(int param_1, short param_2, short param_3, int param_4, byte * param_5, int param_6)
 * body: 004e11e3-004e1299
 */

short * FUN_004e11e3(int param_1,short param_2,short param_3,int param_4,byte *param_5,int param_6)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  
  if (param_1 != 0) {
    sVar2 = 0;
    psVar3 = (short *)((int)*(short *)(param_1 + 6) + (uint)*(ushort *)(DAT_0052bfb8 + 0x1b4) +
                      *(int *)(DAT_0052bfb8 + 0x1b0));
    if (-1 < *(short *)(param_1 + 4)) {
      do {
        if (((*(byte *)((int)psVar3 + 7) & 1) == 0) || (param_6 != 0)) {
          if (param_2 == 1) {
            if (*psVar3 == param_3) {
              return psVar3;
            }
          }
          else if (param_2 == 2) {
            if (*(int *)(psVar3 + 4) == param_4) {
              return psVar3;
            }
          }
          else if (((param_2 == 3) && (psVar3[1] != 0xffff)) &&
                  (iVar1 = FUN_004e107a((byte *)((uint)*(ushort *)(DAT_0052bfb8 + 0x1b6) +
                                                 *(int *)(DAT_0052bfb8 + 0x1b0) + (int)psVar3[1]),
                                        param_5), iVar1 != 0)) {
            return psVar3;
          }
        }
        sVar2 = sVar2 + 1;
        psVar3 = psVar3 + 6;
      } while (sVar2 <= *(short *)(param_1 + 4));
    }
  }
  return (short *)0x0;
}


