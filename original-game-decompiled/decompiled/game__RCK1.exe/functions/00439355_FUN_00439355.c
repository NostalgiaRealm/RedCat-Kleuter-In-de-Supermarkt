
/* ==== FUN_00439355 @ 00439355 ==== 
 * signature: undefined __stdcall FUN_00439355(void)
 * body: 00439355-00439396
 */

void FUN_00439355(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_005050ac(DAT_0052f6ec);
  FUN_00438977(*DAT_0052f6ec);
  uVar1 = *DAT_0052f6ec;
  uVar2 = FUN_00438f69(uVar1,'\0');
  *(bool *)(uVar1 + 0x46) = (char)uVar2 == '\0';
  FUN_005050d2(DAT_0052f6ec);
  return;
}


