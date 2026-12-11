
/* ==== FUN_00515a31 @ 00515a31 ==== 
 * signature: undefined FUN_00515a31(void)
 * body: 00515a31-00515a75
 */

undefined4 __fastcall FUN_00515a31(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined1 extraout_DL;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  unkbyte10 extraout_ST1;
  float10 fVar2;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var3;
  uint5 uVar4;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  uVar4 = FUN_00515b7e(CONCAT22((short)((uint)param_1 >> 0x10),(ushort)(byte)param_1),param_2);
  fVar2 = (float10)1 + extraout_ST0;
  Var3 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_0052cc5c == 1) {
      uVar1 = FUN_00519251();
      uVar4 = CONCAT14(extraout_DL,uVar1);
      fVar2 = extraout_ST0_00;
      Var3 = extraout_ST1_00;
    }
    else {
      fVar2 = (float10)1 / fVar2;
    }
  }
  if ((uVar4 & 0x4000000000) == 0) {
    fscale(fVar2,Var3);
  }
  return (int)uVar4;
}


