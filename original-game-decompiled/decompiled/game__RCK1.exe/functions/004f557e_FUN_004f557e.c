
/* ==== FUN_004f557e @ 004f557e ==== 
 * signature: short __stdcall FUN_004f557e(undefined4 param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 004f557e-004f55be
 */

short FUN_004f557e(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 1;
  if (((DAT_0052f738 == '\0') && (DAT_0053737e == 0)) && (DAT_0052c2a8 != '\0')) {
    FUN_00436ba1(param_2,param_3,param_4);
    uVar2 = FUN_004360a1(0x23f0,(undefined *)0x0);
    sVar1 = (short)uVar2 + -1;
  }
  return sVar1;
}


