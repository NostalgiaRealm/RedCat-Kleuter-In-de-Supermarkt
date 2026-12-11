
/* ==== FUN_004e129a @ 004e129a ==== 
 * signature: short * __stdcall FUN_004e129a(int param_1, int * param_2)
 * body: 004e129a-004e130b
 */

short * FUN_004e129a(int param_1,int *param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  
  uVar1 = FUN_004a9135(param_1);
  sVar4 = 0;
  DAT_0052bfb8 = (&DAT_00536c70)[(short)uVar1];
  iVar3 = *(ushort *)(DAT_0052bfb8 + 0x1b4) + 2 + *(int *)(DAT_0052bfb8 + 0x1b0);
  if (-1 < *(short *)(DAT_0052bfb8 + 0x1bc)) {
    do {
      psVar2 = FUN_004e11e3(iVar3,2,0,param_1,(byte *)0x0,0);
      if (psVar2 != (short *)0x0) {
        *param_2 = iVar3;
        return psVar2;
      }
      sVar4 = sVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (sVar4 <= *(short *)(DAT_0052bfb8 + 0x1bc));
  }
  return (short *)0x0;
}


