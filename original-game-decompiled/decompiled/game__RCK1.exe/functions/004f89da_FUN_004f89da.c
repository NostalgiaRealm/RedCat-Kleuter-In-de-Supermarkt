
/* ==== FUN_004f89da @ 004f89da ==== 
 * signature: undefined __stdcall FUN_004f89da(char param_1)
 * body: 004f89da-004f8d27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f89da(char param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  
  _DAT_00537360 = 0;
  _DAT_00537364 = 0;
  _DAT_00537368 = 0;
  _DAT_0053736c = 0;
  FUN_0050473d(&DAT_00537394);
  DAT_0052c2b8 = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0xa00) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f28) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f2c) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f30) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f34) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f38) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f3c) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f40) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f44) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f08) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f0c) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f10) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f14) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f18) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f1c) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f20) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f24) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2ef8) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2efc) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f00) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x2f04) = 0;
  FUN_0043a1a3(DAT_0052f752 + 0x2f48);
  *(undefined4 *)(DAT_0052f752 + 0x543a) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x543e) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x5442) = 0;
  *(undefined4 *)(DAT_0052f752 + 0x5446) = 0;
  *(undefined1 *)(DAT_0052f752 + 0x5f34) = 0;
  sVar4 = 6;
  do {
    iVar5 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined2 *)(DAT_0052f752 + 0x5142 + iVar5 * 4) = 0x8000;
    *(undefined2 *)(DAT_0052f752 + 0x532e + iVar5 * 2) = 0;
  } while (sVar4 < 0x7e);
  *(undefined2 *)(DAT_0052f752 + 0x5f20) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x8a) = 0xfffe;
  sVar4 = 6;
  *(undefined1 *)(DAT_0052e5d8 + 0x9dd) = 0;
  do {
    if (param_1 != '\0') {
      puVar1 = *(uint **)(DAT_0052e5d8 + 0xd8 + sVar4 * 0x12);
      if (puVar1 != (uint *)0x0) {
        FUN_00504cea(puVar1);
      }
      piVar2 = *(int **)(DAT_0052e5d8 + 0xdc + sVar4 * 0x12);
      if (piVar2 != (int *)0x0) {
        FUN_0044d7f5(piVar2);
      }
    }
    iVar5 = (int)sVar4;
    sVar4 = sVar4 + 1;
    iVar5 = iVar5 * 0x12;
    *(undefined2 *)(DAT_0052e5d8 + 0xce + iVar5) = 0;
    *(undefined2 *)(DAT_0052e5d8 + 0xd2 + iVar5) = 0;
    *(undefined2 *)(DAT_0052e5d8 + 0xd6 + iVar5) = 0;
    *(undefined4 *)(DAT_0052e5d8 + 0xd8 + iVar5) = 0;
    *(undefined4 *)(DAT_0052e5d8 + 0xdc + iVar5) = 0;
  } while (sVar4 < 0x7e);
  if (param_1 != '\0') {
    if (*(uint **)(DAT_0052e5d8 + 0xd8) != (uint *)0x0) {
      FUN_00504cea(*(uint **)(DAT_0052e5d8 + 0xd8));
    }
    if (*(int **)(DAT_0052e5d8 + 0xdc) != (int *)0x0) {
      FUN_0044d7f5(*(int **)(DAT_0052e5d8 + 0xdc));
    }
  }
  *(undefined2 *)(DAT_0052e5d8 + 0xce) = 0xffff;
  *(undefined2 *)(DAT_0052e5d8 + 0xd2) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0xd8) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0xdc) = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x9d9) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0xbe) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0xc2) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0xc6) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0xca) = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x9d8) = 1;
  *(undefined2 *)(DAT_0052e5d8 + 0xba) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0xbc) = 0x7fff;
  uVar3 = FUN_00459283();
  *(uint *)(DAT_0052e5d8 + 0xae) = uVar3;
  FUN_004f8973();
  *(undefined2 *)(DAT_0052e5d8 + 0x9ae) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0x9b4) = 0;
  return;
}


