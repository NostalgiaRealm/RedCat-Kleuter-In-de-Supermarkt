
/* ==== FUN_00515a76 @ 00515a76 ==== 
 * signature: undefined FUN_00515a76(void)
 * body: 00515a76-00515a8d
 */

undefined4 FUN_00515a76(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EAX;
  ushort uVar3;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  unkbyte10 extraout_ST1;
  float10 fVar4;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  uint5 uVar6;
  
  iVar2 = FUN_00515bc1();
  if (iVar2 != 0) {
    uVar3 = (ushort)(byte)extraout_ECX;
    if (iVar2 != 2) {
      uVar3 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    log2(ABS(extraout_ST1_01));
    uVar6 = FUN_00515b7e(CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar3),extraout_DL_00);
    fVar4 = (float10)1 + extraout_ST0;
    Var5 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_0052cc5c == 1) {
        uVar1 = FUN_00519251();
        uVar6 = CONCAT14(extraout_DL,uVar1);
        fVar4 = extraout_ST0_00;
        Var5 = extraout_ST1_00;
      }
      else {
        fVar4 = (float10)1 / fVar4;
      }
    }
    if ((uVar6 & 0x4000000000) == 0) {
      fscale(fVar4,Var5);
    }
    return (int)uVar6;
  }
  FUN_00518a36();
  return extraout_EAX;
}


