
/* ==== FUN_0050da60 @ 0050da60 ==== 
 * signature: ushort * __fastcall FUN_0050da60(int * param_1, ushort param_2, uint param_3)
 * body: 0050da60-0050dbf9
 */

ushort * __fastcall FUN_0050da60(int *param_1,ushort param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *local_4;
  
  uVar3 = 0;
  puVar6 = (ushort *)param_1[4];
  puVar5 = puVar6;
  while( true ) {
    do {
      uVar1 = *puVar5;
      if (param_2 <= uVar1) {
        uVar3 = (uVar1 & 0xfffc) - param_2;
        local_4 = puVar5;
        if (uVar3 < *(ushort *)(param_1 + 6)) {
          puVar6 = *(ushort **)(puVar5 + 1);
          *(ushort **)(*(int *)(puVar5 + 3) + 2) = puVar6;
          *(undefined4 *)(*(int *)(puVar5 + 1) + 6) = *(undefined4 *)(puVar5 + 3);
          uVar3 = *puVar5;
          *puVar5 = uVar3 | 1;
          param_2 = uVar3 & 0xfffc;
          *(byte *)((uint)param_2 + (int)puVar5) = *(byte *)((uint)param_2 + (int)puVar5) | 2;
        }
        else if ((param_3 & 6) == 0) {
          local_4 = (ushort *)((uint)uVar3 + (int)puVar5);
          local_4[-1] = uVar3;
          *puVar5 = uVar3 | 2;
          puVar6 = *(ushort **)(puVar5 + 1);
          *(byte *)((uint)param_2 + (int)local_4) = *(byte *)((uint)param_2 + (int)local_4) | 2;
          *local_4 = param_2 | 1;
        }
        else {
          *puVar5 = *puVar5 & 2 | param_2 | 1;
          *(undefined4 *)(*(int *)(puVar5 + 3) + 2) = *(undefined4 *)(puVar5 + 1);
          *(undefined4 *)(*(int *)(puVar5 + 1) + 6) = *(undefined4 *)(puVar5 + 3);
          puVar6 = (ushort *)((int)puVar5 + (uint)param_2);
          *(ushort *)((uVar3 - 2) + (int)puVar6) = uVar3;
          *puVar6 = uVar3 | 2;
          iVar2 = param_1[5];
          *(int *)(puVar6 + 3) = iVar2;
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(iVar2 + 2);
          *(ushort **)(*(int *)(iVar2 + 2) + 6) = puVar6;
          *(ushort **)(iVar2 + 2) = puVar6;
        }
        param_1[4] = (int)puVar6;
        if ((param_3 & 1) != 0) {
          puVar5 = local_4 + 1;
          for (uVar4 = param_2 - 2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            puVar5[0] = 0;
            puVar5[1] = 0;
            puVar5 = puVar5 + 2;
          }
          for (uVar4 = param_2 - 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar5 = 0;
            puVar5 = (ushort *)((int)puVar5 + 1);
          }
        }
        if (((param_3 & 2) != 0) && (*(int *)(puVar6 + 1) == *(int *)(puVar6 + 3))) {
          *(ushort *)param_1[1] = **(ushort **)(param_1[5] + 2) & 0xfffc;
          *(byte *)(param_1[1] + 3) = *(byte *)(param_1[1] + 3) | 0x80;
        }
        *(short *)(param_1 + 3) = (short)param_1[3] + 1;
        return local_4 + 1;
      }
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      puVar5 = *(ushort **)(puVar5 + 1);
    } while (puVar6 != puVar5);
    if ((((param_3 & 2) == 0) || ((param_3 & 0x40) != 0)) ||
       (*(code **)(*param_1 + 0x3c) == (code *)0x0)) break;
    uVar3 = (**(code **)(*param_1 + 0x3c))(0);
    if ((uVar3 < param_2) || (puVar5 = (ushort *)param_1[4], puVar5 == (ushort *)0x0)) break;
  }
  *(ushort *)param_1[1] = uVar3 & 0xfffc;
  return (ushort *)0x0;
}


