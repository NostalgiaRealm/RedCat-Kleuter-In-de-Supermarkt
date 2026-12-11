
/* ==== FUN_004a591f @ 004a591f ==== 
 * signature: short __stdcall FUN_004a591f(void)
 * body: 004a591f-004a59f4
 */

short FUN_004a591f(void)

{
  short sVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  uint local_4;
  
  if (DAT_00532d98 == '\0') {
    return 0;
  }
  if (DAT_0052aa7c == '\0') {
    DAT_0052aa7c = 1;
    sVar3 = FUN_004c177b((int *)&DAT_00532d9a,&DAT_00532d9e,DAT_00532eb6);
    if (sVar3 == 0) {
      local_4 = 0x41000000;
      DAT_00532d98 = '\0';
      uVar4 = FUN_004a59f5((int *)&DAT_00532d9a,&DAT_00532d9e,DAT_00532eb6,0);
      sVar1 = DAT_0052f748;
      if (((char)uVar4 != '\0') &&
         (cVar2 = FUN_004a47c5((int *)&local_4), sVar1 = sVar3, cVar2 != '\0')) {
        FUN_004a520d(-4,local_4);
      }
      sVar3 = sVar1;
      if (sVar3 == 0) {
        DAT_0052aa7c = 0;
        return 0;
      }
    }
    if (sVar3 != 0x1f6) {
      if ((sVar3 == 0x2c) || (sVar3 == 0xd3)) {
        FUN_004a5a9d();
      }
      else {
        FUN_004a591c();
      }
      DAT_00532d98 = '\0';
    }
    DAT_0052aa7c = 0;
    return sVar3;
  }
  return 0x1f6;
}


