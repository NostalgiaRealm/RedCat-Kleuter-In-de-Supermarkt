
/* ==== FUN_0042a456 @ 0042a456 ==== 
 * signature: int * __stdcall FUN_0042a456(short param_1, int * param_2, undefined2 param_3, undefined2 param_4)
 * body: 0042a456-0042a523
 */

int * FUN_0042a456(short param_1,int *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = (int)param_1;
  piVar4 = (int *)FUN_004a8c73((iVar8 + 1) * 0x10);
  if ((piVar4 != (int *)0x0) && ((short *)*piVar4 != (short *)0x0)) {
    *(short *)*piVar4 = param_1;
    *(undefined4 *)(*piVar4 + 2) = 0;
    *(undefined4 *)(*piVar4 + 8) = 0;
    *(undefined4 *)(*piVar4 + 0xc) = 0;
    if (param_2 != (int *)0x0) {
      puVar3 = (undefined4 *)*param_2;
      *(undefined4 *)(*piVar4 + 0xc) = *puVar3;
      iVar5 = *(short *)((int)puVar3 + 6) + 1;
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      sVar7 = 0;
      if (0 < (short)iVar5) {
        do {
          iVar8 = sVar7 * 0x10;
          puVar1 = (undefined4 *)(*piVar4 + 0x10 + iVar8);
          iVar9 = (int)sVar7;
          sVar7 = sVar7 + 1;
          puVar2 = (undefined4 *)((int)puVar3 + iVar9 * 8 + 10);
          *puVar1 = *puVar2;
          *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar2 + 1);
          *(undefined2 *)(*piVar4 + 0x16 + iVar8) = param_3;
          *(undefined2 *)(*piVar4 + 0x18 + iVar8) = param_4;
          *(undefined2 *)(*piVar4 + 0x1a + iVar8) = 0;
          *(undefined4 *)(*piVar4 + 0x1c + iVar8) = 0;
        } while (sVar7 < (short)iVar5);
      }
    }
    uVar6 = FUN_00429686();
    *(short *)(*piVar4 + 6) = (short)uVar6;
    FUN_0042978c(piVar4,0,0,0);
  }
  return piVar4;
}


