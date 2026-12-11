
/* ==== FUN_004e0eef @ 004e0eef ==== 
 * signature: ushort * __stdcall FUN_004e0eef(void)
 * body: 004e0eef-004e0f7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004e0eef(void)

{
  ushort uVar1;
  uint uVar2;
  
  if (-1 < (short)DAT_0052bfb4) {
    uVar2 = (uint)DAT_0052bfb4;
    DAT_0052bfb4 = 0xffff;
    if ((&DAT_00536c70)[uVar2] == 0) goto LAB_004e0f33;
  }
  uVar2 = 0;
  while ((&DAT_00536c70)[uVar2] != 0) {
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
    if (0x3e < uVar1) {
      return (ushort *)0x0;
    }
  }
LAB_004e0f33:
  DAT_0052bfb8 = FUN_004a8c7f(0x1be);
  (&DAT_00536c70)[uVar2] = DAT_0052bfb8;
  DAT_0052bfb8[4] = (ushort)uVar2;
  DAT_0052bfb8[2] = 0;
  DAT_0052bfb8[3] = 0;
  *(ushort **)DAT_0052bfb8 = DAT_0052bfb0;
  if (DAT_0052bfb0 != (ushort *)0x0) {
    *(ushort **)((int)DAT_0052bfb0 + 4) = DAT_0052bfb8;
  }
  _DAT_0052bfac = _DAT_0052bfac + 1;
  DAT_0052bfb0 = DAT_0052bfb8;
  return DAT_0052bfb8;
}


