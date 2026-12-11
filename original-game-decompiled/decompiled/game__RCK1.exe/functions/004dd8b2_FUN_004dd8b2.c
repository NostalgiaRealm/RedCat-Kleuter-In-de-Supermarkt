
/* ==== FUN_004dd8b2 @ 004dd8b2 ==== 
 * signature: undefined __stdcall FUN_004dd8b2(uint param_1)
 * body: 004dd8b2-004dd959
 */

void FUN_004dd8b2(uint param_1)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_14;
  undefined2 uStack_10;
  uint local_c;
  undefined2 uStack_8;
  
  if (*(int *)(DAT_00537970 + 0x5c) != 0) {
    FUN_004d625e(0xe,4);
    FUN_004d6412();
    FUN_004d62ef();
  }
  uVar3 = FUN_004dd384(param_1,&local_14,&local_c);
  if ((short)uVar3 != -1) {
    if (*(uint *)(DAT_00537970 + 0x50) != param_1) {
      DAT_0052bef4[0x48] = DAT_0052bef4[0x48] | 1;
      *(uint *)(DAT_00537970 + 0x50) = param_1;
    }
    pbVar1 = DAT_0052bef4 + 0xf6;
    *(uint *)(DAT_0052bef4 + 0xf2) = local_c;
    *(undefined2 *)pbVar1 = uStack_8;
    uVar4 = FUN_004dd2ba((ushort *)&local_c);
    *(uint *)(DAT_0052bef4 + 0x116) = uVar4;
    if ((*DAT_0052bef4 & 2) != 0) {
      puVar2 = (undefined2 *)(DAT_00537970 + 0x28);
      *(uint *)(DAT_00537970 + 0x24) = local_14;
      *puVar2 = uStack_10;
    }
  }
  return;
}


