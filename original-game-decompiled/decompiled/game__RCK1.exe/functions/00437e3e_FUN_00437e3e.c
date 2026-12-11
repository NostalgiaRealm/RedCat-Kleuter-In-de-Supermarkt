
/* ==== FUN_00437e3e @ 00437e3e ==== 
 * signature: int __stdcall FUN_00437e3e(short param_1)
 * body: 00437e3e-00437e77
 */

int FUN_00437e3e(short param_1)

{
  short sVar1;
  short sVar2;
  uint in_EAX;
  uint uVar3;
  undefined2 uVar4;
  undefined4 unaff_EDI;
  
  uVar3 = in_EAX & 0xffff0000;
  sVar1 = *(short *)(DAT_0052e5d8 + 0x2e);
  if (0 < sVar1) {
    do {
      sVar2 = (short)uVar3;
      uVar4 = (undefined2)(uVar3 >> 0x10);
      if (param_1 <= *(short *)(**(int **)(DAT_0052e5d8 + 0x30) + sVar2 * 4)) {
        return CONCAT22(uVar4,sVar2 + 1);
      }
      uVar3 = CONCAT22(uVar4,sVar2 + 1);
    } while ((short)(sVar2 + 1) < sVar1);
  }
  return CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1) + 1;
}


