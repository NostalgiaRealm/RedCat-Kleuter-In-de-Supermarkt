
/* ==== FUN_004160a9 @ 004160a9 ==== 
 * signature: undefined __stdcall FUN_004160a9(short param_1, short param_2)
 * body: 004160a9-004161fd
 */

void FUN_004160a9(short param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = param_1 * 0x18;
  FUN_004fd386(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar6) * 0x168 + -0x14c +
                         *DAT_0052b1c0),(int)param_2);
  if (DAT_0052c568 != 0) {
    DAT_0052f748 = DAT_0052c568;
  }
  if (DAT_0052f748 == 0) {
    sVar1 = *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar6) * 0x168 + 0xe + *DAT_0052b1c0);
    sVar5 = sVar1;
    if (param_2 < sVar1) {
      do {
        uVar2 = FUN_00416997(param_1,sVar5);
        sVar5 = sVar5 + -1;
        FUN_00416007(uVar2);
      } while (param_2 < sVar5);
      *(int *)(**(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar6) * 0x168 + -0x14c +
                         *DAT_0052b1c0) + 8) = param_2 + 1;
      FUN_004fd52e(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar6) * 0x168 + -0x14c +
                             *DAT_0052b1c0));
    }
    FUN_004169cb(param_1,param_2);
    if ((short)(sVar1 + 1) <= param_2) {
      uVar3 = (param_2 - (sVar1 + 1)) + 1;
      puVar7 = (undefined4 *)
               (**(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar6) * 0x168 + -0x14c +
                          *DAT_0052b1c0) + 0x1e + sVar1 * 2);
      for (uVar4 = (uint)(uVar3 >> 1); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar3 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined2 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 2);
      }
    }
  }
  return;
}


