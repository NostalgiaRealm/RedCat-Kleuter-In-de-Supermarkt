
/* ==== FUN_004e16e0 @ 004e16e0 ==== 
 * signature: undefined __stdcall FUN_004e16e0(void)
 * body: 004e16e0-004e1754
 */

void FUN_004e16e0(void)

{
  short sVar1;
  
  if ((HGLOBAL)DAT_0052bfb8[0x6b] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)DAT_0052bfb8[0x6b]);
    FUN_004a95e3((HGLOBAL)DAT_0052bfb8[0x6b]);
    DAT_0052bfb8[0x6b] = 0;
  }
  sVar1 = *(short *)((int)DAT_0052bfb8 + 0x8a);
  if (0 < sVar1) {
    if (DAT_00529144 != sVar1) {
      FUN_00467a21(sVar1);
    }
    *(undefined2 *)((int)DAT_0052bfb8 + 0x8a) = 0;
  }
  FUN_004e1619();
  FUN_004e0f7c(DAT_0052bfb8);
  return;
}


