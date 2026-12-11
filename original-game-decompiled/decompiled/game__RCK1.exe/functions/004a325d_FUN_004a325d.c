
/* ==== FUN_004a325d @ 004a325d ==== 
 * signature: undefined4 * __stdcall FUN_004a325d(int param_1, short param_2)
 * body: 004a325d-004a334d
 */

undefined4 * FUN_004a325d(int param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  short sVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 local_c;
  undefined2 local_8;
  
  puVar10 = (undefined4 *)0x0;
  piVar2 = *(int **)(param_1 + 4);
  puVar3 = *(undefined4 **)(*piVar2 + 10);
  cVar5 = FUN_004a3128(param_1,(int)puVar3);
  if ((cVar5 != '\0') && (piVar6 = (int *)FUN_0042a43f(), *(short *)(*piVar6 + 4) == 0)) {
    piVar6 = (int *)FUN_0042a43f();
    uVar7 = FUN_00504d10(*(int *)(**(int **)(*piVar6 + 0x16) + 0x2a));
    uVar8 = FUN_004a302e(param_1,uVar7);
    if ((char)uVar8 != '\0') {
      piVar6 = (int *)FUN_0042a43f();
      sVar1 = *(short *)(**(int **)(**(int **)(*piVar6 + 0x16) + 0x2a) + 6);
      if (param_2 == 0) {
        local_c = 0xffffffff;
        local_8 = 0xffff;
      }
      else if (param_2 < sVar1) {
        puVar10 = (undefined4 *)(**(int **)(*piVar2 + 0x12) + 10 + param_2 * 8);
        local_c = *puVar10;
        local_8 = *(undefined2 *)(puVar10 + 1);
      }
      else {
        local_c = 0;
        local_8 = 0;
      }
      puVar4 = (undefined4 *)*puVar3;
      sVar9 = 0;
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      *(short *)((int)puVar4 + 6) = sVar1;
      puVar10 = puVar3;
      if (-1 < sVar1) {
        do {
          iVar11 = (int)sVar9;
          *(short *)(puVar4 + iVar11 * 2 + 2) = sVar9;
          sVar9 = sVar9 + 1;
          *(undefined4 *)((int)puVar4 + iVar11 * 8 + 10) = local_c;
          *(undefined2 *)((int)puVar4 + iVar11 * 8 + 0xe) = local_8;
        } while (sVar9 <= sVar1);
      }
    }
  }
  return puVar10;
}


