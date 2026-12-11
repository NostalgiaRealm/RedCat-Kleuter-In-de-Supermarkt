
/* ==== FUN_004f6e3e @ 004f6e3e ==== 
 * signature: undefined __stdcall FUN_004f6e3e(void)
 * body: 004f6e3e-004f6e67
 */

void FUN_004f6e3e(void)

{
  ushort uVar1;
  char cVar2;
  
  uVar1 = *(ushort *)(DAT_0052f752 + 0x5f14);
  cVar2 = FUN_004f6366(4);
  if (cVar2 == '\0') {
    FUN_004f60b9(DAT_0052f752,uVar1,4,'\x01');
  }
  return;
}


