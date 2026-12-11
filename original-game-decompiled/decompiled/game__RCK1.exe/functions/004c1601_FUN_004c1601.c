
/* ==== FUN_004c1601 @ 004c1601 ==== 
 * signature: undefined __stdcall FUN_004c1601(short param_1, undefined4 * param_2)
 * body: 004c1601-004c165e
 */

void FUN_004c1601(short param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  short sVar4;
  
  if (DAT_0052b3e0 != (int *)0x0) {
    sVar4 = 0;
    do {
      piVar3 = (int *)(sVar4 * 0x12 + *DAT_0052b3e0);
      if (((*piVar3 != 0) && ((short)piVar3[2] < 0)) &&
         (sVar1 = *(short *)(*(int *)piVar3[1] + 0x20), sVar1 < 9)) {
        puVar2 = param_2;
        if (param_1 != sVar1) {
          puVar2 = FUN_004befbf(sVar1);
        }
        *(undefined4 **)(*(int *)piVar3[1] + 0x2a) = puVar2;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
  }
  return;
}


