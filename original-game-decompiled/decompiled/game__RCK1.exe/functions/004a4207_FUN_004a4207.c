
/* ==== FUN_004a4207 @ 004a4207 ==== 
 * signature: undefined4 __stdcall FUN_004a4207(void)
 * body: 004a4207-004a4295
 */

undefined4 FUN_004a4207(void)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  byte local_110;
  char local_10f [263];
  undefined4 local_8;
  
  if (DAT_00535e00 == (int *)0x0) {
    uVar4 = 0;
  }
  else if (DAT_00535e04 == -1) {
    uVar4 = 0;
  }
  else {
    iVar5 = DAT_00535e04 + -1;
    iVar2 = FUN_0045f39f(DAT_00535e00);
    if (iVar5 < iVar2) {
      FUN_0045f3b0(DAT_00535e00,iVar5,&local_110);
      if (local_110 == 0xff) {
        sVar3 = _strlen(local_10f);
      }
      else {
        sVar3 = (size_t)local_110;
      }
      sVar1 = FUN_00504e64(&local_110,&local_8,sVar3 + 2);
      uVar4 = 0;
      if (sVar1 == 0) {
        uVar4 = local_8;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


