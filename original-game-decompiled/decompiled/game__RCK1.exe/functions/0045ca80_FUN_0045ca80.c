
/* ==== FUN_0045ca80 @ 0045ca80 ==== 
 * signature: undefined1 __stdcall FUN_0045ca80(int * param_1, int * param_2, uint param_3, int param_4)
 * body: 0045ca80-0045ccab
 */

undefined1 FUN_0045ca80(int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint3 uVar2;
  char cVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  undefined4 local_8;
  
  bVar10 = (param_3 & 0x200000) == 0;
  FUN_004359fa();
  FUN_004be62a();
  piVar8 = param_2;
  piVar9 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
  for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  uVar2 = CONCAT12(bVar10,*(short *)(*(int *)*DAT_0052e5d8 + 8));
  local_8 = (uint)uVar2;
  puVar4 = (uint *)FUN_0050471d(*(short *)(*(int *)*DAT_0052e5d8 + 8) * 2,2);
  if ((puVar4 != (uint *)0x0) && (sVar7 = 1, 0 < *(short *)(*(int *)*DAT_0052e5d8 + 8))) {
    iVar6 = 0;
    do {
      iVar1 = sVar7 * 0x18 + -4 + *(int *)*DAT_0052e5d8;
      if ((*(char *)(iVar1 + 0x14) != '\0') && (*(short *)(iVar1 + 0xc) != 0)) {
        FUN_004b3f17(*(short *)(iVar1 + 0xc));
        *(undefined2 *)(*puVar4 + iVar6) = *(undefined2 *)(iVar1 + 0xc);
        iVar6 = iVar6 + 2;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  FUN_0045af86();
  piVar8 = param_2;
  piVar9 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
  for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  cVar3 = FUN_0043636d();
  if (cVar3 == '\0') {
    param_3 = param_3 & 0xffffffdf;
    *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0) = param_4;
    uVar5 = FUN_0045bc74(param_1,param_2,param_3);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(DAT_0052e5d8 + 0x13) = 0;
      if (param_4 == 0) {
        if (*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x136) !=
            4) {
          FUN_0045a1ed();
        }
      }
      if ((short)DAT_0052f758 < 0) {
        DAT_0052f758 = FUN_00435d63();
      }
      if ((DAT_00532a88 != '\0') && (bVar10)) {
        FUN_004a415a(DAT_0052f758);
      }
      FUN_0045c9ff('\0');
      if (DAT_00532b38 != '\0') {
        FUN_004c11da();
      }
      local_8 = CONCAT13(1,uVar2);
      *(undefined1 *)((int)DAT_0052e5d8 + 0x4a) = 1;
    }
  }
  if (puVar4 != (uint *)0x0) {
    FUN_0045ca4d((int *)puVar4,(short)local_8);
    FUN_0050472d(puVar4);
  }
  return local_8._3_1_;
}


