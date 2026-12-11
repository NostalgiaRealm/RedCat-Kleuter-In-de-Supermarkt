
/* ==== FUN_0050eb90 @ 0050eb90 ==== 
 * signature: uint __fastcall FUN_0050eb90(int param_1, ushort param_2, ushort * param_3)
 * body: 0050eb90-0050ec6e
 */

uint __fastcall FUN_0050eb90(int param_1,ushort param_2,ushort *param_3)

{
  byte *pbVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)(param_1 + 0x1a);
  puVar3 = *(ushort **)(param_1 + 0x14);
  if (param_3 == (ushort *)0x0) {
    param_3 = puVar6;
  }
  do {
    while( true ) {
      puVar4 = param_3;
      if ((puVar3 <= puVar4) || (*(int *)(puVar4 + 1) == *(int *)(puVar4 + 3))) {
        pbVar1 = (byte *)(*(int *)(param_1 + 4) + 3);
        *pbVar1 = *pbVar1 | 0x80;
        uVar5 = FUN_0050ec70(param_1);
        return uVar5;
      }
      uVar2 = *puVar4;
      if (((((uVar2 & 1) == 0) &&
           (puVar6 = (ushort *)((uVar2 & 0xfffc) + (int)puVar4), puVar6 < puVar3)) &&
          ((*puVar6 & 1) != 0)) &&
         (*(short *)(*(int *)((int)puVar6 + ((*puVar6 & 0x7ffc) - 6)) + 8) == 0)) break;
      param_3 = puVar6;
      if ((uVar2 & 1) != 0) {
        param_3 = (ushort *)((int)puVar4 + (uVar2 & 0x7ffc));
      }
    }
    param_3 = FUN_0050eca0(puVar6);
  } while (((*param_3 & 1) != 0) || ((*param_3 & 0xfffc) < param_2));
  *(ushort **)(param_1 + 0x10) = param_3;
  if (*(int *)(param_3 + 1) == *(int *)(param_3 + 3)) {
    pbVar1 = (byte *)(*(int *)(param_1 + 4) + 3);
    *pbVar1 = *pbVar1 | 0x80;
  }
  return CONCAT22((short)((uint)param_3 >> 0x10),*param_3) & 0xfffffffc;
}


