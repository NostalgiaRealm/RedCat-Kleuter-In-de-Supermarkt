
/* ==== FUN_004f99f7 @ 004f99f7 ==== 
 * signature: undefined __stdcall FUN_004f99f7(short param_1, undefined2 param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 004f99f7-004f9b1b
 */

void FUN_004f99f7(short param_1,undefined2 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6);
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = 1;
  puVar4 = (undefined4 *)(param_1 * 0x18 + 0x1f38 + param_4);
  puVar5 = (undefined4 *)&DAT_0052f69e;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = (int)DAT_0052f69e;
  param_5[5] = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = uVar2;
  }
  else {
    piVar1 = param_5 + 3;
    *piVar1 = 0;
    if ((iVar3 == 0x10) && (0 < (short)DAT_0052f6a2)) {
      if (((short)DAT_0052f6a2 <= *(short *)(*(int *)*DAT_0052e5d8 + 8)) &&
         ((0 < DAT_0052f6a2._2_2_ &&
          (DAT_0052f6a2._2_2_ <=
           *(short *)(*(short *)((short)DAT_0052f6a2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 +
                      0xe + *DAT_0052b1c0))))) {
        iVar3 = FUN_00417827(DAT_0052f6a2);
        *piVar1 = iVar3;
      }
    }
    if (*piVar1 == 0) {
      *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = uVar2;
    }
    else {
      *param_5 = &DAT_0052f69e;
      param_5[4] = param_4;
      *(short *)((int)param_5 + 0x1a) = param_1;
      param_5[2] = param_4 + param_1 * 8 + 0x2ad8;
      param_5[1] = param_3;
      *(undefined2 *)(param_5 + 6) = param_2;
      param_5[8] = param_1 * 0x14 + param_4 + 0x5522;
      FUN_0043234f(param_5);
      *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = uVar2;
    }
  }
  return;
}


