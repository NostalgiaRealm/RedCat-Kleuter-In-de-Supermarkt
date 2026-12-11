
/* ==== FUN_004dc975 @ 004dc975 ==== 
 * signature: undefined1 __stdcall FUN_004dc975(void)
 * body: 004dc975-004dc9a8
 */

undefined1 FUN_004dc975(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  if ((DAT_0052beb4 == '\0') && (uVar2 = FUN_004dc9a9((int *)0x0), (short)uVar2 != 0)) {
    DAT_0052beb8 = '\x01';
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_0052bebc;
    if (DAT_0052beb8 == '\0') {
      FUN_004dcdc2();
      uVar1 = DAT_0052bebc;
    }
  }
  return uVar1;
}


