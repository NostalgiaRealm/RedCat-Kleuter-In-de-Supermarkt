
/* ==== FUN_00479897 @ 00479897 ==== 
 * signature: undefined __stdcall FUN_00479897(void)
 * body: 00479897-004798f0
 */

void FUN_00479897(void)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  int local_8;
  
  if ((short)DAT_00535d0a == 1) {
    sVar2 = 8;
    iVar3 = 0x187;
  }
  else {
    uVar1 = FUN_00483f83(2,8,&local_8);
    if ((char)uVar1 == '\0') {
      return;
    }
    if (((short)local_8 == 0x187) || ((short)local_8 == 0x1c7)) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
    sVar2 = 4;
    iVar3 = local_8;
  }
  FUN_00483ed6(sVar2,iVar3);
  return;
}


