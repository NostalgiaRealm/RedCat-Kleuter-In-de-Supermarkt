
/* ==== FUN_0042b257 @ 0042b257 ==== 
 * signature: undefined __stdcall FUN_0042b257(int param_1, short param_2, int param_3, int param_4)
 * body: 0042b257-0042b31a
 */

void FUN_0042b257(int param_1,short param_2,int param_3,int param_4)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 local_c [2];
  
  uVar4 = 0;
  sVar2 = param_2 * 5;
  if (param_1 == 0) {
    uVar4 = 0;
    uVar6 = (uint)*(char *)(sVar2 + 4 + param_4);
    do {
      pbVar1 = (byte *)((int)local_c + (int)(short)uVar4);
      *pbVar1 = *(byte *)((short)uVar4 + param_4 + (int)sVar2);
      if ((uVar6 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
        *pbVar1 = 0;
      }
      if ((uVar6 & 0x10 << ((byte)uVar4 & 0x1f)) != 0) {
        *pbVar1 = *pbVar1 | 0x80;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    *(undefined4 *)(param_3 + sVar2 * 4) = local_c[0];
  }
  else {
    iVar3 = (int)sVar2;
    pbVar1 = (byte *)(iVar3 + 4 + param_4);
    *(undefined4 *)(iVar3 + param_4) = *(undefined4 *)(param_3 + iVar3 * 4);
    *pbVar1 = 0;
    *(undefined1 *)(iVar3 + 5 + param_4) = 0;
    do {
      pbVar5 = (byte *)((short)uVar4 + param_4 + iVar3);
      if ((*pbVar5 & 0x80) != 0) {
        *pbVar1 = *pbVar1 | '\x10' << ((byte)uVar4 & 0x1f);
        *pbVar5 = *pbVar5 & 0x7f;
      }
      if (*pbVar5 == 0) {
        *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar4 & 0x1f);
        *pbVar5 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
  }
  return;
}


