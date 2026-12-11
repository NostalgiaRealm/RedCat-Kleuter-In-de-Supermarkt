
/* ==== FUN_0047316e @ 0047316e ==== 
 * signature: undefined __stdcall FUN_0047316e(short param_1, short param_2)
 * body: 0047316e-004731cb
 */

void FUN_0047316e(short param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  
  if (param_2 < param_1) {
    param_2 = param_1;
  }
  piVar2 = (int *)FUN_0050471d(param_2 * 0xc + 0x14,3);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(short *)(iVar1 + 0xc) = param_1 + 1;
    sVar3 = 0;
    *(short *)(iVar1 + 0x12) = param_1;
    *(short *)(iVar1 + 0xe) = param_2;
    if (0 < param_2) {
      do {
        iVar4 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(undefined2 *)(iVar4 * 0xc + 0x14 + iVar1) = 0xffff;
      } while (sVar3 < *(short *)(iVar1 + 0xe));
    }
  }
  return;
}


