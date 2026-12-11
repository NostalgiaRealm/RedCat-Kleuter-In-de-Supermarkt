
/* ==== FUN_004fc75d @ 004fc75d ==== 
 * signature: undefined __stdcall FUN_004fc75d(undefined4 * param_1, int * param_2)
 * body: 004fc75d-004fc90d
 */

void FUN_004fc75d(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  ushort uVar7;
  undefined3 extraout_var;
  uint *puVar9;
  ushort local_c [4];
  int iVar8;
  
  bVar4 = false;
  if ((((*DAT_00537454 != 0) && (*(char *)(*DAT_00537454 + 0x3f) != '\0')) ||
      (FUN_004fc6e6(param_2), *param_2 == 0)) && (FUN_004fcc0c(local_c,param_2), *param_2 == 0)) {
    do {
      FUN_004fccb0((undefined4 *)(*DAT_00537454 + 0x1a));
      cVar5 = FUN_004fca89((uint *)(*DAT_00537454 + 0x1a),(uint *)(*DAT_00537454 + 0x22));
      iVar8 = CONCAT31(extraout_var,cVar5);
      if (iVar8 == 0) {
        FUN_004fcbe2((ushort *)(*DAT_00537454 + 0x2c));
        *(undefined2 *)(*DAT_00537454 + 0x2a) = 0;
      }
      else if (iVar8 == 1) {
        sVar2 = *(short *)(*DAT_00537454 + 0x2a);
        if (sVar2 == 0x7fff) {
          bVar4 = true;
        }
        else {
          *(short *)(*DAT_00537454 + 0x2a) = sVar2 + 1;
        }
      }
      else {
        if (iVar8 != 2) {
          *param_2 = 1;
          return;
        }
        *(undefined2 *)(*DAT_00537454 + 0x2a) = 0;
      }
    } while (bVar4);
    *(undefined4 *)(*DAT_00537454 + 0x22) = *(undefined4 *)(*DAT_00537454 + 0x1a);
    *(undefined4 *)(*DAT_00537454 + 0x26) = *(undefined4 *)(*DAT_00537454 + 0x1e);
    uVar7 = *(ushort *)(*DAT_00537454 + 0x2a);
    if (uVar7 != 0) {
      puVar9 = (uint *)(*DAT_00537454 + 0x1a);
      uVar3 = *puVar9;
      if ((uVar3 & 0x80000000) == 0) {
        *puVar9 = uVar7 + uVar3;
      }
      else {
        *puVar9 = uVar7 + uVar3;
        if ((*(uint *)(*DAT_00537454 + 0x1a) & 0x80000000) == 0) {
          piVar1 = (int *)(*DAT_00537454 + 0x1e);
          *piVar1 = *piVar1 + 1;
        }
      }
    }
    *param_1 = *(undefined4 *)(*DAT_00537454 + 0x1a);
    *(short *)(param_1 + 1) = (short)*(undefined4 *)(*DAT_00537454 + 0x1e);
    uVar7 = (ushort)((uint)*(undefined4 *)(*DAT_00537454 + 0x1e) >> 0x10) & 0xfff;
    *(ushort *)((int)param_1 + 6) = uVar7;
    *(ushort *)((int)param_1 + 6) = uVar7 | 0x1000;
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(*DAT_00537454 + 0x2c);
    bVar6 = (byte)((ushort)*(undefined2 *)(*DAT_00537454 + 0x2c) >> 8) & 0x3f;
    *(byte *)(param_1 + 2) = bVar6;
    *(byte *)(param_1 + 2) = bVar6 | 0x80;
    FID_conflict__memcpy((void *)((int)param_1 + 10),local_c,6);
    *param_2 = 0;
  }
  return;
}


