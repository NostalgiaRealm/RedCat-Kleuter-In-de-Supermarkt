
/* ==== FUN_004e2d5e @ 004e2d5e ==== 
 * signature: short __stdcall FUN_004e2d5e(void)
 * body: 004e2d5e-004e2e76
 */

short FUN_004e2d5e(void)

{
  short sVar1;
  short sVar2;
  CHAR local_104 [128];
  byte local_84 [126];
  short local_6;
  
  _memset(local_84,0,0x80);
  *DAT_00538714 = 0;
  *DAT_0053854c = 1;
  FUN_004e0ec8();
  FUN_0041047e();
  if (*DAT_00538768 == '\0') {
    sVar1 = 0;
  }
  else {
    FUN_0040c670((LPSTR)local_84,DAT_00538768);
    FUN_004e104a((LPCSTR)local_84,local_84);
    if (DAT_0052bfa4 == 0) {
      sVar1 = FUN_004e1f44(local_84);
    }
    else {
      sVar1 = FUN_004e18d1(local_84,0,1,1);
    }
  }
  if (sVar1 == -1) {
    sVar2 = -1;
    sVar1 = local_6;
  }
  else {
    FUN_0040c670((LPSTR)local_84,&DAT_0052bfd0);
    FUN_004e104a((LPCSTR)local_84,local_84);
    if (DAT_0052bfa4 == 0) {
      sVar2 = FUN_004e1f44(local_84);
    }
    else {
      sVar2 = FUN_004e18d1(local_84,0,1,1);
    }
    if (sVar1 == 0) {
      sVar1 = sVar2;
    }
  }
  if (sVar2 == -1) {
    LoadStringA(DAT_00538798,0x406,local_104,0x80);
    FUN_004e2d5b();
    sVar1 = 0;
  }
  else {
    FUN_004e9b94();
  }
  return sVar1;
}


