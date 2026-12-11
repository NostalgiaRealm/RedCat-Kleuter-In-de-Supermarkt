
/* ==== FUN_004c1249 @ 004c1249 ==== 
 * signature: undefined __stdcall FUN_004c1249(short param_1, undefined4 param_2)
 * body: 004c1249-004c12b1
 */

void FUN_004c1249(short param_1,undefined4 param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 uStack_6;
  
  if (*(int *)(DAT_0052e5d8 + 0x38) != 0) {
    sVar2 = 1;
    do {
      uVar1 = *(undefined4 *)(**(int **)(DAT_0052e5d8 + 0x38) + -0xc + sVar2 * 0x10);
      uStack_6 = (short)((uint)uVar1 >> 0x10);
      if ((uStack_6 != 0) && (uStack_6 != -1)) {
        uVar1 = FUN_004a854b(param_1,param_2,uVar1);
        *(undefined4 *)(**(int **)(DAT_0052e5d8 + 0x38) + -0xc + sVar2 * 0x10) = uVar1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 9);
  }
  return;
}


