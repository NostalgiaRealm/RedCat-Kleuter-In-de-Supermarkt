
/* ==== FUN_0050a610 @ 0050a610 ==== 
 * signature: uint __cdecl FUN_0050a610(int param_1, byte * param_2)
 * body: 0050a610-0050a6c4
 */

uint __cdecl FUN_0050a610(int param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint local_108;
  byte local_104 [260];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    pbVar6 = (byte *)0x0;
  }
  else {
    uVar3 = 0xffffffff;
    pbVar6 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
    pbVar6 = local_104;
    for (uVar4 = ~uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pbVar6 = pbVar6 + 4;
    }
    for (uVar3 = ~uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pbVar6 = *param_2;
      param_2 = param_2 + 1;
      pbVar6 = pbVar6 + 1;
    }
    FUN_0050a4c0((LPSTR)local_104);
    pbVar6 = local_104;
  }
  uVar2 = 0;
  if (pbVar6 != (byte *)0x0) {
    iVar5 = -1;
    pbVar7 = pbVar6;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    uVar2 = ~(ushort)iVar5;
  }
  iVar5 = FUN_00508480(*(undefined4 **)(param_1 + 0x18),pbVar6,uVar2,&local_108);
  if (iVar5 == 0) {
    return 0;
  }
  return (local_108 == 0) - 1 & local_108;
}


