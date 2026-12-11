
/* ==== FUN_0044b6bb @ 0044b6bb ==== 
 * signature: int __stdcall FUN_0044b6bb(short * param_1)
 * body: 0044b6bb-0044b6fc
 */

int FUN_0044b6bb(short *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_38);
  if (iVar2 == 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 2) * 0x14 + 0x558f + DAT_0052f752);
    *pbVar1 = *pbVar1 | 0x20;
    FUN_0044b90a((int)local_38);
  }
  return iVar2;
}


