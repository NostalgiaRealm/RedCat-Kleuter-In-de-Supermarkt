
/* ==== FUN_0046ea3b @ 0046ea3b ==== 
 * signature: undefined __stdcall FUN_0046ea3b(uint * param_1, int param_2)
 * body: 0046ea3b-0046eabc
 */

void FUN_0046ea3b(uint *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  void *_Src;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  pbVar2 = (byte *)(*param_1 + DAT_005355e0);
  bVar1 = *pbVar2;
  uVar3 = (uint)bVar1;
  bVar5 = (bVar1 & 0x80) != 0;
  if (bVar5) {
    uVar3 = (uint)(CONCAT11(bVar1,pbVar2[1]) & 0x7fff);
  }
  iVar4 = uVar3 + param_2;
  if (iVar4 < 0x80) {
    *pbVar2 = (byte)iVar4;
  }
  else {
    if (!bVar5) {
      FUN_0046e9da(param_1);
      _Src = (void *)(DAT_005355e0 + *param_1);
      FID_conflict__memcpy((void *)((int)_Src + 1),_Src,(*(int *)(*param_1 + 8) - DAT_005355e0) - 1)
      ;
    }
    *(byte *)(*param_1 + DAT_005355e0) = (byte)((uint)iVar4 >> 8) | 0x80;
    *(byte *)(*param_1 + 1 + DAT_005355e0) = (byte)iVar4;
  }
  return;
}


