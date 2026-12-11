
/* ==== FUN_0045f9fc @ 0045f9fc ==== 
 * signature: int __stdcall FUN_0045f9fc(void)
 * body: 0045f9fc-0045fa76
 */

int FUN_0045f9fc(void)

{
  uint uVar1;
  CHAR local_10c [262];
  short local_6;
  
  FUN_0045f792(local_10c,0x104);
  uVar1 = FUN_004678ae(local_10c,0,&local_6);
  DAT_005352d0 = (short)uVar1;
  if (local_6 == 0) {
    FUN_004597c3(1,8,(int)DAT_005352d0);
    FUN_004597c3(1,9,DAT_005348a8);
    FUN_004597c3(1,10,DAT_00534ab0);
    FUN_004597c3(1,0xb,DAT_00534cb8);
  }
  return (int)local_6;
}


