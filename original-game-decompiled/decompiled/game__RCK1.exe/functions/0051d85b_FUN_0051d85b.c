
/* ==== FUN_0051d85b @ 0051d85b ==== 
 * signature: undefined2 __stdcall FUN_0051d85b(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0051d85b-0051d9d8
 */

undefined2 FUN_0051d85b(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined3 extraout_var;
  int iVar8;
  short sVar9;
  short sVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined2 local_6;
  
  bVar5 = false;
  local_6 = 0;
  bVar6 = false;
  FUN_0051d2d1((int)param_1);
  if (param_3 == (undefined4 *)0x0) {
    local_6 = 1;
  }
  else {
    piVar11 = param_1 + 0x3c3;
    do {
      sVar10 = (short)*piVar11;
      sVar9 = sVar10;
      if (sVar10 < 0x24) {
        do {
          if (*(int *)(sVar9 * 0x38 + 0xf0e + (int)param_1) == 0) {
            bVar6 = true;
            *(short *)piVar11 = sVar10 + 1;
            break;
          }
          sVar9 = sVar9 + 1;
        } while (sVar9 < 0x24);
        sVar10 = sVar9;
        if (0x23 < sVar10) goto LAB_0051d8ce;
      }
      else {
LAB_0051d8ce:
        if ((short)*piVar11 == 0) {
          if (bVar5) {
            local_6 = 1;
            goto LAB_0051d9bc;
          }
          sVar10 = 0;
          do {
            iVar8 = (int)sVar10;
            sVar10 = sVar10 + 1;
            FUN_0051d9d9(param_1,(int *)((int)param_1 + iVar8 * 0x38 + 0xf0e));
          } while (sVar10 < 0x24);
          bVar5 = true;
        }
        else {
          *(short *)piVar11 = 0;
        }
      }
    } while (!bVar6);
    puVar3 = (undefined2 *)(sVar10 * 0x38 + 0xf12 + (int)param_1);
    puVar4 = (undefined4 *)(sVar10 * 0x38 + 0xf0e + (int)param_1);
    FUN_005207b4((undefined1 *)puVar4,0x38);
    *puVar4 = 1;
    puVar12 = (undefined4 *)((int)puVar4 + 0x16);
    for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *param_2;
      param_2 = param_2 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = *(undefined2 *)param_2;
    puVar1 = (ushort *)(puVar4 + 8);
    *puVar3 = *(undefined2 *)((int)puVar4 + 0x1e);
    piVar11 = (int *)((int)puVar4 + 0x22);
    puVar2 = (ushort *)((int)puVar4 + 0x26);
    puVar3[1] = *puVar1;
    *(int *)(puVar3 + 2) = *piVar11;
    puVar3[7] = *puVar2;
    *(uint *)(puVar3 + 4) = ((int)(*puVar2 + 7) >> 3) * (uint)*puVar1 * *piVar11;
    puVar3[6] = (short)((int)(*puVar2 + 7) >> 3) * *puVar1;
    uVar7 = FUN_0051d83a(*piVar11);
    puVar4[0xd] = CONCAT31(extraout_var,uVar7);
    *param_3 = puVar4;
  }
LAB_0051d9bc:
  FUN_0051d3f3(param_1);
  return local_6;
}


