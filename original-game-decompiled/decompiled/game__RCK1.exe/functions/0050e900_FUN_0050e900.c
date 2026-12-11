
/* ==== FUN_0050e900 @ 0050e900 ==== 
 * signature: uint __fastcall FUN_0050e900(int * param_1, ushort param_2)
 * body: 0050e900-0050eb81
 */

uint __fastcall FUN_0050e900(int *param_1,ushort param_2)

{
  ushort uVar1;
  LPCVOID pvVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  ushort *puVar6;
  int *piVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort local_20;
  ushort local_1e;
  ushort local_1a;
  ushort *local_c;
  
  puVar11 = (ushort *)((int)param_1 + 0x1a);
  pvVar2 = (LPCVOID)*param_1;
  puVar12 = (ushort *)0x0;
  local_20 = 0;
  local_c = (ushort *)0x0;
  local_1a = 0xffff;
  bVar4 = false;
  do {
    uVar1 = *puVar11;
    if ((uVar1 & 1) == 0) {
      puVar6 = puVar11;
      if (puVar12 != (ushort *)0x0) {
        *(undefined4 *)(*(int *)(puVar11 + 3) + 2) = *(undefined4 *)(puVar11 + 1);
        *(undefined4 *)(*(int *)(puVar11 + 1) + 6) = *(undefined4 *)(puVar11 + 3);
        puVar6 = puVar12;
      }
      puVar12 = puVar6;
      local_1e = *puVar11 & 0xfffc;
      local_20 = local_20 + local_1e;
    }
    else {
      uVar5 = local_1a;
      if (local_20 < param_2) {
        local_1e = uVar1 & 0x7ffc;
        uVar3 = uVar1 & 0x7ffc;
        if ((((local_1e != 0) &&
             (*(short *)(*(int *)(((uVar1 & 0x7ffc) - 6) + (int)puVar11) + 8) == 0)) &&
            (uVar3 < local_1a)) &&
           (puVar6 = FUN_0050d8d0(pvVar2,0x72,uVar3 - 2), uVar5 = uVar3, puVar6 != (ushort *)0x0)) {
          puVar13 = puVar11 + 1;
          puVar14 = puVar6;
          for (uVar8 = (uVar1 & 0x7ffc) - 8 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)puVar14 = *(undefined4 *)puVar13;
            puVar13 = puVar13 + 2;
            puVar14 = puVar14 + 2;
          }
          for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
            *(char *)puVar14 = (char)*puVar13;
            puVar13 = (ushort *)((int)puVar13 + 1);
            puVar14 = (ushort *)((int)puVar14 + 1);
          }
          **(undefined4 **)((int)puVar11 + ((*puVar11 & 0x7ffc) - 6)) = puVar6;
          *(undefined4 *)((int)puVar6 + ((puVar6[-1] & 0x7ffc) - 8)) =
               *(undefined4 *)((int)puVar11 + ((*puVar11 & 0x7ffc) - 6));
          *(byte *)((int)puVar6 + -1) = *(byte *)((int)puVar6 + -1) | 0x80;
          if (puVar12 == (ushort *)0x0) {
            puVar12 = puVar11;
          }
          local_20 = local_20 + uVar3;
          sVar9 = (short)param_1[3] + -1;
          *(short *)(param_1 + 3) = sVar9;
          if (((sVar9 == 0) && (param_2 == 0xffff)) &&
             (iVar10 = FUN_0050d390(param_1,1), iVar10 != 0)) {
            return CONCAT22((short)((uint)iVar10 >> 0x10),0xffff);
          }
          goto LAB_0050eb08;
        }
      }
      local_1a = uVar5;
      if (puVar12 == (ushort *)0x0) {
        if (local_1e == 0) goto LAB_0050eb48;
      }
      else {
        if (local_c == (ushort *)0x0) {
          local_c = puVar12;
        }
        uVar1 = *puVar12;
        puVar11[-1] = local_20;
        *puVar12 = local_20 | 2;
        if ((uVar1 & 1) != 0) {
          iVar10 = param_1[5];
          *(int *)(puVar12 + 3) = iVar10;
          *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(iVar10 + 2);
          *(ushort **)(*(int *)(iVar10 + 2) + 6) = puVar12;
          *(ushort **)(iVar10 + 2) = puVar12;
        }
        uVar1 = *puVar11;
        *puVar11 = uVar1 & 0xfffd;
        if (param_2 <= local_20) {
          param_1[4] = (int)puVar12;
          piVar7 = param_1;
          if ((bVar4) &&
             (piVar7 = *(int **)(puVar12 + 3), *(int **)(puVar12 + 1) != *(int **)(puVar12 + 3))) {
            *(ushort *)(param_1[1] + 2) = *(ushort *)(param_1[1] + 2) & 0x7fff;
            piVar7 = param_1;
          }
          return CONCAT22((short)((uint)piVar7 >> 0x10),local_20);
        }
        if (local_1e == 0) {
LAB_0050eb48:
          if ((bVar4) && (*(int *)(local_c + 1) != *(int *)(local_c + 3))) {
            uVar8 = FUN_0050eb90((int)param_1,param_2,local_c);
            return uVar8;
          }
          uVar8 = FUN_0050ec70((int)param_1);
          return uVar8;
        }
        if ((!bVar4) &&
           (*(short *)(*(int *)((int)puVar11 + (((uVar1 & 0xfffd) & 0x7ffc) - 6)) + 8) == 0)) {
          bVar4 = true;
        }
        puVar12 = (ushort *)0x0;
        local_20 = 0;
      }
    }
LAB_0050eb08:
    puVar11 = (ushort *)((int)puVar11 + (uint)local_1e);
  } while( true );
}


