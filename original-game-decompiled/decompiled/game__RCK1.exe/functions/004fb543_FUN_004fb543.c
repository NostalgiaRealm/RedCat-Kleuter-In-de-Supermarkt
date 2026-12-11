
/* ==== FUN_004fb543 @ 004fb543 ==== 
 * signature: undefined __stdcall FUN_004fb543(char param_1)
 * body: 004fb543-004fb65c
 */

void FUN_004fb543(char param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  undefined *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = 0;
  sVar1 = *(short *)(DAT_0052f752 + 0x5f0e);
  if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0 < *(short *)(DAT_0052f752 + 0x5f10))) &&
     (*(short *)(DAT_0052f752 + 0x5f10) <=
      *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe + *DAT_0052b1c0)
     )) {
    iVar3 = FUN_00417827(*(undefined4 *)(DAT_0052f752 + 0x5f0e));
    if (iVar3 != 0) {
      uVar4 = FUN_004200d2(*(undefined4 *)(DAT_0052f752 + 0x5f0e),&local_6);
      if ((char)uVar4 != '\0') {
        piVar2 = *(int **)(iVar3 + 0x10);
        if ((*(short *)(DAT_0052f752 + 0x5f10) != 0) && (piVar2 != (int *)0x0)) {
          FUN_004dda4b(&local_c);
          FUN_004e006e(*(undefined **)(*piVar2 + 0x52));
          if (DAT_0052f73b != '\0') {
            FUN_004df79e((uint *)(iVar3 + 0x1e));
          }
          if (param_1 == '\0') {
            FUN_00436c74(piVar2);
          }
          else {
            FUN_00436c38(piVar2);
          }
          if (DAT_0052f73b != '\0') {
            FUN_00435a1b();
          }
          FUN_004e006e(local_c);
        }
        FUN_00420028(*(undefined4 *)(DAT_0052f752 + 0x5f0e),local_6);
      }
    }
  }
  return;
}


