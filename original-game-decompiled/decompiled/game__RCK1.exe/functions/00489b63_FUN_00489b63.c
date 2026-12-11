
/* ==== FUN_00489b63 @ 00489b63 ==== 
 * signature: undefined __stdcall FUN_00489b63(void)
 * body: 00489b63-00489be7
 */

void FUN_00489b63(void)

{
  short sVar1;
  undefined4 uVar2;
  int local_10 [2];
  uint *local_8;
  
  sVar1 = FUN_00488d5a(local_10,(int *)&local_8,'\x01');
  if (sVar1 < 1) {
    if ((sVar1 == 0) && (uVar2 = FUN_004f4b38(), (char)uVar2 != '\0')) {
      FUN_00490a7b();
    }
  }
  else {
    FUN_00483e1a((int *)0x0);
    if ((DAT_00535d9c == 0) && (uVar2 = FUN_004f4b38(), (char)uVar2 != '\0')) {
      FUN_00490b62('\x01' - (local_8 == (uint *)0x0),'\x01');
      FUN_00490d11(0,local_10,local_8);
      return;
    }
    FUN_00490d11(0,local_10,local_8);
    DAT_00535d86 = 9;
    FUN_004831db();
  }
  return;
}


