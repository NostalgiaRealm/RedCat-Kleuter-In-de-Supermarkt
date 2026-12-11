
/* ==== FUN_004a5ccd @ 004a5ccd ==== 
 * signature: undefined __stdcall FUN_004a5ccd(void)
 * body: 004a5ccd-004a5e1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5ccd(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  
  _DAT_00532c34 = DAT_00532c36;
  DAT_00532c36 = (ushort)DAT_00532c44 & 0xff;
  DAT_00532c1e = DAT_00532c48;
  DAT_00532c38 = (ushort)((uint)DAT_00532c44 >> 8) & 0xff;
  uVar1 = FUN_004e9c62(0x16);
  DAT_00532c32 = (undefined2)uVar1;
  DAT_0052f6d0 = DAT_0052aa78;
  if (DAT_0052aa78 == 0) {
    DAT_0052f6d0 = FUN_004feee0();
  }
  if ((DAT_00532c51 & 1) == 0) {
    if ((*(char *)(DAT_0052e5d8 + 0x9e1) == '\0') && (DAT_00532c36 == 0x1b)) {
      *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 1;
      return;
    }
  }
  else {
    if (*(char *)(DAT_0052e5d8 + 0x9e1) == '\0') {
      if (((DAT_00532c36 == 0x2e) || (DAT_00532c36 == 0x51)) || (DAT_00532c36 == 0x71)) {
        *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 1;
        if (DAT_00532c36 == 0x2e) {
          return;
        }
        *(undefined1 *)(DAT_0052e5d8 + 0x9da) = 1;
        return;
      }
      if ((DAT_00532c36 == 0x60) || (DAT_00532c36 == 0x7e)) {
        FUN_004ec073(DAT_0052f72a == '\0');
        return;
      }
    }
    if (*(int *)(DAT_0052e5d8 + 0xa6) != 0) {
      iVar2 = FUN_004ab1d5((byte)DAT_00532c36);
      sVar3 = (short)((uint)iVar2 >> 0x10);
      if (sVar3 < 0x6000) {
        return;
      }
      FUN_004aae4b(0);
      FUN_004f68d0(sVar3,(short)iVar2);
      return;
    }
  }
  FUN_004a5c25();
  return;
}


