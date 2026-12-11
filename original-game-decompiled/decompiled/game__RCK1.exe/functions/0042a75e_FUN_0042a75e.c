
/* ==== FUN_0042a75e @ 0042a75e ==== 
 * signature: undefined __stdcall FUN_0042a75e(int * param_1)
 * body: 0042a75e-0042a7f9
 */

void FUN_0042a75e(int *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 6) == 0xff) {
    psVar2 = (short *)(iVar1 + 0x7c2);
    pbVar5 = &DAT_00537a30;
    do {
      *psVar2 = (ushort)*pbVar5 * 0x101;
      pbVar4 = pbVar5 + 4;
      psVar2[1] = (ushort)pbVar5[1] * 0x101;
      psVar2[2] = (ushort)pbVar5[2] * 0x101;
      psVar2 = psVar2 + -4;
      pbVar5 = pbVar4;
    } while (pbVar4 < &DAT_00537a35);
    iVar3 = 2;
    psVar2 = (short *)(iVar1 + 0x52);
    pbVar5 = &DAT_00537a38;
    do {
      *psVar2 = (ushort)*pbVar5 * 0x101;
      psVar2[1] = (ushort)pbVar5[1] * 0x101;
      psVar2[2] = (ushort)pbVar5[2] * 0x101;
      iVar3 = iVar3 + -1;
      psVar2 = psVar2 + -4;
      pbVar5 = pbVar5 + 4;
    } while (iVar3 != 0);
  }
  return;
}


