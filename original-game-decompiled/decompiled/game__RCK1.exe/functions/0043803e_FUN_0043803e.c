
/* ==== FUN_0043803e @ 0043803e ==== 
 * signature: undefined4 __stdcall FUN_0043803e(short param_1, short * param_2)
 * body: 0043803e-00438082
 */

int FUN_0043803e(short param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint3 uVar3;
  
  iVar2 = FUN_00437e3e(param_1);
  sVar1 = (short)iVar2;
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (((int)sVar1 < *(short *)(DAT_0052e5d8 + 0x2e) + 1) &&
     (*(short *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar1 * 4) == param_1)) {
    if (param_2 != (short *)0x0) {
      *param_2 = sVar1;
    }
    iVar2 = CONCAT31(uVar3,1);
  }
  else {
    iVar2 = (uint)uVar3 << 8;
  }
  return iVar2;
}


