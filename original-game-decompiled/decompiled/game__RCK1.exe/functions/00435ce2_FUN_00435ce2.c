
/* ==== FUN_00435ce2 @ 00435ce2 ==== 
 * signature: ushort __stdcall FUN_00435ce2(void)
 * body: 00435ce2-00435d62
 */

ushort FUN_00435ce2(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sStack_6;
  
  uVar1 = 0;
  uVar2 = FUN_004b488f();
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  while ((sStack_6 != 0 && (iVar3 = FUN_00417827(uVar2), iVar3 != 0))) {
    iVar4 = FUN_004179d8(iVar3,1);
    if ((iVar4 != 0) && ((*(short *)(iVar3 + 0x1c) < 0 && (uVar1 < *(byte *)(iVar3 + 0x33))))) {
      uVar1 = (ushort)*(byte *)(iVar3 + 0x33);
    }
    uVar2 = FUN_004b48e0(uVar2);
    sStack_6 = (short)((uint)uVar2 >> 0x10);
  }
  if ((uVar1 == 0) && (uVar1 = *(ushort *)(DAT_0052e5d8 + 0x6a), (short)uVar1 < 1)) {
    uVar1 = 1;
  }
  return uVar1;
}


