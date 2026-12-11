
/* ==== FUN_0042c746 @ 0042c746 ==== 
 * signature: uint __stdcall FUN_0042c746(int param_1)
 * body: 0042c746-0042c7b6
 */

uint FUN_0042c746(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = *(short *)(param_1 + 0xc) * *(short *)(param_1 + 0xe);
  sVar1 = *(short *)(param_1 + 4);
  if (sVar3 == 0x18) {
    sVar1 = (sVar1 + 1) * 3;
  }
  else {
    if ((sVar3 == 0x10) || (sVar3 == 0xf)) {
      sVar1 = sVar1 * 2;
    }
    else {
      if (sVar3 == 1) {
        iVar2 = sVar1 + 7 + (sVar1 + 7 >> 0x1f & 7U);
        return CONCAT22((short)(iVar2 >> 0x13),(short)(iVar2 >> 3) + 3) & 0xfffffffc;
      }
      if (sVar3 == 4) {
        iVar2 = (sVar1 + 1) / 2;
        return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 + 3) & 0xfffffffc;
      }
    }
    sVar1 = sVar1 + 3;
  }
  return CONCAT22((short)((uint)param_1 >> 0x10),sVar1) & 0xfffffffc;
}


