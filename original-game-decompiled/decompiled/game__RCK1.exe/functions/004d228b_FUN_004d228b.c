
/* ==== FUN_004d228b @ 004d228b ==== 
 * signature: undefined __stdcall FUN_004d228b(void)
 * body: 004d228b-004d2396
 */

void FUN_004d228b(void)

{
  short sVar1;
  uint uVar2;
  CHAR local_108 [258];
  undefined2 local_6;
  
  _memset(local_108,0,0x100);
  DAT_0052bcb4 = 0;
  DAT_0052bcac = FUN_004a94a2(2,6000);
  if (DAT_0052bcac == (HGLOBAL)0x0) {
    return;
  }
  DAT_0052bcb0 = GlobalLock(DAT_0052bcac);
  sVar1 = DAT_00529144;
  if (DAT_00529144 == -1) {
    FUN_0040c670(local_108,s_asifont_map_0052bd00);
    uVar2 = FUN_004678ae(local_108,0,&local_6);
    sVar1 = (short)uVar2;
    if (sVar1 != -1) goto LAB_004d2311;
  }
  else {
LAB_004d2311:
    FUN_004d1c4e(sVar1);
    if (DAT_00529144 == -1) {
      FUN_00467a21(sVar1);
    }
    if (DAT_0052bcb4 != 0) goto LAB_004d2336;
  }
  FUN_004d1a25();
LAB_004d2336:
  if (DAT_00529ae4 != 0) {
    FUN_004d1ba9();
  }
  GlobalUnlock(DAT_0052bcac);
  DAT_0052bcac = FUN_004a951d(DAT_0052bcac,DAT_0052bcb4 * 0xc,2);
  if (DAT_0052bcac == (HGLOBAL)0x0) {
    DAT_0052bcb0 = (LPVOID)0x0;
  }
  else {
    DAT_0052bcb0 = GlobalLock(DAT_0052bcac);
    FUN_004d20e8(1);
  }
  return;
}


