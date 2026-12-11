
/* ==== FUN_004f7a66 @ 004f7a66 ==== 
 * signature: undefined __stdcall FUN_004f7a66(void)
 * body: 004f7a66-004f7d33
 */

void FUN_004f7a66(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int local_38 [7];
  undefined4 local_1c;
  undefined1 local_14;
  byte local_13;
  undefined1 local_12;
  
  local_13 = DAT_00532c34;
  local_12 = (undefined1)DAT_00532c36;
  local_14 = 2;
  sVar2 = FUN_004ea21f(&local_13,1,DAT_00532c32);
  if (sVar2 == 0) {
    *(undefined1 *)(DAT_0052e5d8 + 0x274) = 1;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x9d1) = (undefined1)DAT_00532c36;
  }
  else if (sVar2 == 1) {
    *(undefined1 *)(DAT_0052e5d8 + 0x274) = 2;
    *(byte *)((int)DAT_0052e5d8 + 0x9d1) = DAT_00532c34;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x9d2) = (undefined1)DAT_00532c36;
  }
  if (*(char *)(DAT_0052e5d8 + 0x278) != '\0') {
    uVar3 = FUN_00459283();
    *(uint *)((int)DAT_0052e5d8 + 0xae) = uVar3;
  }
  DAT_00532c3d = '\0';
  if ((sVar2 == 0) || (sVar2 == 1)) {
    sVar2 = 3;
    *(undefined1 *)(DAT_0052e5d8 + 0x277) = 0;
    uVar4 = FUN_004b330a();
    FUN_00491890(DAT_0052f74a,
                 *(int *)(*(short *)((short)uVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 +
                          -0x144 + *DAT_0052b1c0),sVar2);
    if ((*(char *)(DAT_0052e5d8 + 0x277) != '\0') && (DAT_00532c3f == '\0')) {
      DAT_00532c3d = '\x01';
    }
  }
  uVar1 = *(ushort *)(DAT_0052f752 + 0x5f14);
  if (DAT_00532c3d == '\0') {
    if (uVar1 != 0) {
      if ((short)uVar1 < 0x80) {
        bVar6 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x54aa + DAT_0052f752) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        if ((DAT_00532c36 == 9) &&
           ((*(byte *)((short)uVar1 * 0x14 + 0x552a + DAT_0052f752) & 2) != 0)) {
          FUN_004f799e();
          DAT_00532c3d = '\x01';
        }
        else {
          local_1c = 0;
          FUN_00432631(uVar1,0x24,0x532c42,DAT_0052f752,local_38);
          DAT_00532c3d = (char)local_1c;
        }
      }
    }
    if (DAT_00532c3d != '\0') goto LAB_004f7d17;
    uVar4 = FUN_004f60b9(DAT_0052f752,*(ushort *)(DAT_0052f752 + 0x5f14),3,'\0');
    DAT_00532c3d = (char)uVar4;
  }
  if (DAT_00532c3d != '\0') {
    return;
  }
  if (*(char *)(DAT_0052f752 + 0x5f12) != '\0') {
    if ((DAT_00532c36 == 9) &&
       (((iVar5 = FUN_00417896(*(undefined4 *)(DAT_0052f752 + 0x5f0e)), iVar5 == 0 ||
         ((*(byte *)(iVar5 + 0x31) & 1) == 0)) || ((*(byte *)(iVar5 + 0x31) & 2) != 0)))) {
      FUN_004f799e();
    }
    else {
      FUN_004fafa1(DAT_00532c38,DAT_00532c36,*(undefined4 *)(DAT_0052f752 + 0x5f0e));
      uVar4 = FUN_004fb79e(*(undefined4 *)(DAT_0052f752 + 0x5f0e),'\0');
      if ((char)uVar4 != '\0') {
        FUN_0043549d(*(undefined4 *)(DAT_0052f752 + 0x5f0e));
      }
      FUN_00417aea(*(uint *)(DAT_0052f752 + 0x5f0e),5);
    }
    DAT_00532c3d = '\x01';
  }
LAB_004f7d17:
  if (DAT_00532c3d == '\0') {
    uVar4 = FUN_004f62f5(3,'\0');
    DAT_00532c3d = (char)uVar4;
  }
  return;
}


