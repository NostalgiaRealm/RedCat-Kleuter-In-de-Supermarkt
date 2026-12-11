
/* ==== FUN_004e2445 @ 004e2445 ==== 
 * signature: undefined __stdcall FUN_004e2445(undefined4 param_1, int param_2)
 * body: 004e2445-004e248b
 */

void FUN_004e2445(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (*(short *)(param_2 + 2) != -1) {
    pbVar1 = (byte *)((int)*(short *)(param_2 + 2) +
                     (uint)*(ushort *)(DAT_0052bfb8 + 0x1b6) + *(int *)(DAT_0052bfb8 + 0x1b0));
    uVar2 = *pbVar1 + 1;
    FUN_00467b0a(DAT_00536be8,(LPCCH)pbVar1,uVar2);
    DAT_00536b14 = DAT_00536b14 + uVar2;
  }
  return;
}


