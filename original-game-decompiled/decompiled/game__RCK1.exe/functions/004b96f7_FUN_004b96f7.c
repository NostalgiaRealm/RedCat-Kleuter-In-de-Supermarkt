
/* ==== FUN_004b96f7 @ 004b96f7 ==== 
 * signature: int * __stdcall FUN_004b96f7(int param_1, short param_2)
 * body: 004b96f7-004b979c
 */

int * FUN_004b96f7(int param_1,short param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_2 == 0) {
    uVar2 = FUN_0043663a();
    param_2 = (short)uVar2;
  }
  if (((short)param_1 == -1) && (param_1 < 0x10000)) {
    if (param_1._2_2_ == 0) {
      piVar4 = FUN_004befbf(param_2);
    }
    else if (param_1 < 0) {
      piVar4 = FUN_004b9634(param_2,param_1);
    }
  }
  else if ((0 < (short)param_1) &&
          ((((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8) && (0xffff < param_1)) &&
           (param_1._2_2_ <=
            *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                      *DAT_0052b1c0))))) {
    cVar1 = FUN_00420092(param_1);
    if (cVar1 != '\0') {
      iVar3 = FUN_00417827(param_1);
      if (*(char *)(iVar3 + 0xe) == '\x04') {
        piVar4 = *(int **)(iVar3 + 0x14);
      }
    }
  }
  return piVar4;
}


