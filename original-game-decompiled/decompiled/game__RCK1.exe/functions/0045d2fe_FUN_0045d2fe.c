
/* ==== FUN_0045d2fe @ 0045d2fe ==== 
 * signature: undefined __stdcall FUN_0045d2fe(int param_1)
 * body: 0045d2fe-0045d47c
 */

void FUN_0045d2fe(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = FUN_0045d123(param_1);
  FUN_004ec631(*(short *)(param_1 + 0x9fc));
  if (*(int *)(param_1 + 0x72) != 0) {
    iVar4 = FUN_0043b944(*(int *)(param_1 + 0x72));
    FUN_00439ce7(DAT_0052f752,0);
  }
  FUN_0050473d((undefined4 *)(param_1 + 0x10));
  sVar3 = 1;
  FUN_0040ae88((uint *)(param_1 + 0x1c));
  FUN_0045a1c8((short *)(param_1 + 0x48));
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar1 = sVar3 * 0x18 + -4 + *(int *)*DAT_0052e5d8;
      if (*(char *)(iVar1 + 0x14) == '\0') {
        if (sVar3 == 1) {
          FUN_0045d2b0((undefined4 *)
                       (*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x148));
        }
        else {
          FUN_0045d2cc((undefined4 *)(*(short *)(iVar1 + 0xc) * 0x168 + *DAT_0052b1c0 + -0x148));
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  FUN_0050473d((undefined4 *)(param_1 + 0x92));
  if (DAT_00532b38 != '\0') {
    FUN_004c1381();
    FUN_0050473d((undefined4 *)(param_1 + 0x38));
  }
  FUN_0050473d((undefined4 *)(param_1 + 0x30));
  FUN_0050473d((undefined4 *)(param_1 + 0x34));
  FUN_0050473d((undefined4 *)(param_1 + 0x40));
  FUN_0041592f(*(uint **)(param_1 + 0x66));
  *(undefined4 *)(param_1 + 0x66) = 0;
  FUN_0050473d((undefined4 *)(param_1 + 0x3c));
  FUN_0050473d((undefined4 *)(param_1 + 0xc));
  FUN_0050473d((undefined4 *)(param_1 + 0x14));
  FUN_004c16b8(param_1);
  if (iVar4 != 0) {
    FUN_0043b944(iVar4);
  }
  FUN_0045d123(uVar2);
  FUN_0042edf9();
  return;
}


