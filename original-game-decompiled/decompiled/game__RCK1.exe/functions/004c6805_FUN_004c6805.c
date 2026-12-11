
/* ==== FUN_004c6805 @ 004c6805 ==== 
 * signature: undefined4 __stdcall FUN_004c6805(void)
 * body: 004c6805-004c6866
 */

undefined4 FUN_004c6805(void)

{
  int iVar1;
  short *_Buf1;
  
  if (DAT_0052b5b8 != 0) {
    if (*(short *)(DAT_00537970 + 6) < 0) {
      if (*(short *)**(undefined4 **)(DAT_00537970 + 0x3a) == 2) {
        return 0;
      }
      _Buf1 = (short *)**(undefined4 **)(DAT_00537970 + 0x3a) + 10;
    }
    else {
      _Buf1 = (short *)(DAT_00537970 + 0x3a);
    }
    iVar1 = _memcmp(_Buf1,DAT_005386d8,8);
    if ((iVar1 != 0) && (iVar1 = _memcmp(_Buf1,DAT_005387d8,8), iVar1 != 0)) {
      return 1;
    }
  }
  return 0;
}


