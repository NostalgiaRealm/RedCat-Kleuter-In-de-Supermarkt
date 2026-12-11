
/* ==== FUN_0040d119 @ 0040d119 ==== 
 * signature: ushort __stdcall FUN_0040d119(LPCSTR param_1)
 * body: 0040d119-0040d15a
 */

ushort FUN_0040d119(LPCSTR param_1)

{
  DWORD DVar1;
  ushort uVar2;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = 0;
    if ((DVar1 & 0x20) != 0) {
      uVar2 = 0x20;
    }
    if ((DVar1 & 0x10) != 0) {
      uVar2 = uVar2 | 0x10;
    }
    if ((DVar1 & 2) != 0) {
      uVar2 = uVar2 | 2;
    }
    if ((DVar1 & 1) != 0) {
      uVar2 = uVar2 | 1;
    }
    if ((DVar1 & 4) != 0) {
      uVar2 = uVar2 | 4;
    }
  }
  return uVar2;
}


