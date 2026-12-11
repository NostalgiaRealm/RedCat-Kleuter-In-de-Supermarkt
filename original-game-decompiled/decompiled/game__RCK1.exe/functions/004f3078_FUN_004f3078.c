
/* ==== FUN_004f3078 @ 004f3078 ==== 
 * signature: short __stdcall FUN_004f3078(int * param_1, int param_2, short param_3, char param_4, short param_5, undefined4 param_6, short param_7, short param_8, short param_9)
 * body: 004f3078-004f3124
 */

short FUN_004f3078(int *param_1,int param_2,short param_3,char param_4,short param_5,
                  undefined4 param_6,short param_7,short param_8,short param_9)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  sVar1 = *(short *)(param_2 + 2);
  iVar3 = **(int **)(param_2 + 4);
  sVar5 = 0;
  if (0 < sVar1) {
    do {
      if ((((*(char *)(iVar3 + 8) == param_4) && (*(short *)(iVar3 + 6) == param_3)) &&
          (*(short *)(iVar3 + 10) == param_5)) &&
         (((*(short *)(iVar3 + 0xc) == (short)param_6 && (*(short *)(iVar3 + 0xe) == param_6._2_2_))
          && (sVar5 = sVar4, *(short *)(iVar3 + 0x10) == param_7)))) break;
      sVar4 = sVar4 + 1;
      iVar3 = iVar3 + 0x12;
      sVar5 = sVar4;
    } while (sVar4 < sVar1);
  }
  if (sVar5 == sVar1) {
    *(short *)(param_2 + 2) = sVar1 + 1;
    uVar2 = FUN_004a8dfd(*(int **)(param_2 + 4),(short)(sVar1 + 1) * 0x12);
    if ((char)uVar2 != '\0') {
      FUN_004f2fee(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   (undefined2 *)(sVar5 * 0x12 + **(int **)(param_2 + 4)));
    }
  }
  return sVar5;
}


