
/* ==== FUN_0044b638 @ 0044b638 ==== 
 * signature: int __stdcall FUN_0044b638(short * param_1)
 * body: 0044b638-0044b6ba
 */

int FUN_0044b638(short *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined1 local_40 [56];
  undefined *local_8;
  
  iVar4 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar4 == 0) {
    if (*(char *)(DAT_0052f752 + 0x5f31) == '\0') {
      iVar3 = *(int *)(param_1 + 2);
      iVar1 = DAT_0052f752 + 0x2b00;
      FUN_004dda4b(&local_8);
      FUN_004e006e(DAT_00532b4e);
      FUN_004fff9c((short *)(iVar1 + iVar3 * 8));
      FUN_004e006e(local_8);
    }
    else {
      pbVar2 = (byte *)(*(int *)(param_1 + 2) * 0x14 + 0x558f + DAT_0052f752);
      *pbVar2 = *pbVar2 | 0x10;
    }
    FUN_0044b90a((int)local_40);
  }
  return iVar4;
}


