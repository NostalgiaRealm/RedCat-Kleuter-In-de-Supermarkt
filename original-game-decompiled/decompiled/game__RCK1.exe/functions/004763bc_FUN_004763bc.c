
/* ==== FUN_004763bc @ 004763bc ==== 
 * signature: undefined __stdcall FUN_004763bc(void)
 * body: 004763bc-00476443
 */

void FUN_004763bc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((short)DAT_00535d0a == 0) {
    DAT_00535d06 = 0;
    DAT_00535d0a = 0;
  }
  else {
    if ((short)DAT_00535d0a != 1) {
      FUN_004825fe(0x15);
      return;
    }
    FUN_0048252e();
  }
  uVar2 = DAT_00535d0a;
  uVar1 = DAT_00535d06;
  DAT_00535d02 = DAT_00535d02 + -8;
  if (DAT_00535d5e + 0x26 < DAT_00535d02) {
    DAT_00535d06 = 2;
    FUN_004831db();
  }
  DAT_00535d86 = 1;
  DAT_00535d0a = uVar2;
  DAT_00535d06 = uVar1;
  return;
}


