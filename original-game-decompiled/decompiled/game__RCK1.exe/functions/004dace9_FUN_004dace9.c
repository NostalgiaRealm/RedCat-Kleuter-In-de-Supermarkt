
/* ==== FUN_004dace9 @ 004dace9 ==== 
 * signature: undefined __stdcall FUN_004dace9(undefined4 * param_1, short * param_2, uint * param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 004dace9-004daf1d
 */

void FUN_004dace9(undefined4 *param_1,short *param_2,uint *param_3,uint *param_4,uint param_5,
                 uint *param_6)

{
  short *psVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint *puVar9;
  
  uVar7 = 0;
  puVar8 = (ushort *)0x0;
  puVar9 = (uint *)0x0;
  if (param_3 != (uint *)0x0) {
    if ((param_1 == (undefined4 *)0x0) || (psVar1 = (short *)*param_1, psVar1 == (short *)0x0)) {
      if (param_2 != (short *)0x0) goto LAB_004dadba;
    }
    else {
      if (*psVar1 == 1) {
        piVar2 = *(int **)(psVar1 + 1);
        if ((piVar2 == (int *)0x0) || ((undefined4 *)*piVar2 == (undefined4 *)0x0))
        goto LAB_004daef4;
        DAT_005379f0 = *(undefined4 *)*piVar2;
        DAT_005379f4 = *(ushort *)(*piVar2 + 4) & 0x3fff;
        DAT_005379f6 = *(undefined2 *)(*piVar2 + 0x1e);
        DAT_005379f8 = *(undefined2 *)(*piVar2 + 0x20);
        DAT_005379fa = *(undefined2 *)(*piVar2 + 0x22);
        DAT_005379fc = *(undefined2 *)(*piVar2 + 0x24);
        DAT_005379fe = *(undefined4 *)(*piVar2 + 0x2a);
        DAT_00537a02 = *(short *)(*piVar2 + 0xc) - *(short *)(*piVar2 + 8);
        DAT_00537a04 = *(short *)(*piVar2 + 10) - *(short *)(*piVar2 + 6);
      }
      else {
        param_2 = psVar1 + 10;
LAB_004dadba:
        FUN_004dac99(param_2);
      }
      puVar9 = thunk_FUN_004299c9();
      uVar7 = *(undefined4 *)(*puVar9 + 0x2a);
      if (puVar9 != (uint *)0x0) {
        puVar8 = FUN_004a8c7f(1);
        if (puVar8 == (ushort *)0x0) goto LAB_004daefe;
        *(ushort **)*puVar9 = puVar8;
        uVar3 = *puVar9;
        uVar4 = param_4[1];
        *(uint *)(uVar3 + 6) = *param_4;
        *(uint *)(uVar3 + 10) = uVar4;
        *(short *)(*puVar9 + 8) = (*(short *)(*puVar9 + 8) / DAT_00537a02) * DAT_00537a02;
        *(short *)(*puVar9 + 6) = (*(short *)(*puVar9 + 6) / DAT_00537a04) * DAT_00537a04;
        uVar5 = *(ushort *)(DAT_0052bef4 + 0x1a) & 7;
        uVar6 = *(ushort *)(DAT_0052bef4 + 0x1c) & 7;
        if (uVar5 != 0) {
          *(short *)(*puVar9 + 8) = *(short *)(*puVar9 + 8) + (uVar5 - 8);
        }
        if (uVar6 != 0) {
          *(short *)(*puVar9 + 6) = *(short *)(*puVar9 + 6) + (uVar6 - 8);
        }
        uVar5 = FUN_004dd817((ushort *)(*puVar9 + 6));
        if ((char)uVar5 == '\0') {
          *(undefined2 *)(*puVar9 + 0x1e) = DAT_005379f6;
          *(undefined2 *)(*puVar9 + 0x20) = DAT_005379f8;
          *(undefined2 *)(*puVar9 + 0x22) = DAT_005379fa;
          *(undefined2 *)(*puVar9 + 0x24) = DAT_005379fc;
          uVar3 = *puVar9;
          FUN_004cad4b(*(short *)(uVar3 + 0x20),*(short *)(uVar3 + 0xc) - *(short *)(uVar3 + 8),
                       (ushort *)(uVar3 + 4));
          *(ushort *)(*puVar9 + 4) = *(ushort *)(*puVar9 + 4) | 0x8000;
          *(undefined4 *)(*puVar9 + 0x2a) = DAT_005379fe;
          DAT_0052bea0 = 1;
          FUN_004c589a((uint *)*puVar9,param_3,param_4,param_4,param_5,param_6);
        }
      }
    }
  }
LAB_004daef4:
  if (puVar8 != (ushort *)0x0) {
    FUN_004a8d9f((uint)puVar8);
  }
LAB_004daefe:
  if (puVar9 != (uint *)0x0) {
    *(undefined4 *)(*puVar9 + 0x2a) = uVar7;
    FUN_0042ac94(puVar9);
  }
  DAT_0052bea0 = 0;
  return;
}


