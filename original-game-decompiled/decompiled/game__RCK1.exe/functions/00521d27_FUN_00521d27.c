
/* ==== FUN_00521d27 @ 00521d27 ==== 
 * signature: undefined FUN_00521d27(void)
 * body: 00521d27-00521d5f
 */

undefined4 __fastcall FUN_00521d27(int param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  ushort *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar2 = (short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) * 2;
    uVar3 = uVar2 + *unaff_EDI;
    if (SCARRY2(uVar2,*unaff_EDI)) {
      if (CARRY2(uVar2,*unaff_EDI)) {
        uVar3 = 0x8000;
      }
      else {
        uVar3 = 0x7fff;
      }
    }
    *unaff_EDI = uVar3;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


