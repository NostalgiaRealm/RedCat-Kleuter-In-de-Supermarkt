
/* ==== FUN_00431e63 @ 00431e63 ==== 
 * signature: uint __stdcall FUN_00431e63(int param_1)
 * body: 00431e63-00431ebd
 */

uint FUN_00431e63(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0xe);
  if (uVar1 < 9) {
    if (uVar1 < 5) {
      if (uVar1 < 2) {
        uVar2 = 2;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x20);
        if (uVar2 == 0) {
          uVar2 = 0x10;
        }
        else if (0xf < uVar2) {
          uVar2 = 0x10;
        }
      }
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x20);
      if (uVar2 == 0) {
        uVar2 = 0x100;
      }
      else if (0xff < uVar2) {
        uVar2 = 0x100;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


