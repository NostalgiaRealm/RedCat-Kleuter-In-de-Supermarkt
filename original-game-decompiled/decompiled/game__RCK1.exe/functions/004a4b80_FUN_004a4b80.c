
/* ==== FUN_004a4b80 @ 004a4b80 ==== 
 * signature: undefined __stdcall FUN_004a4b80(int param_1)
 * body: 004a4b80-004a4c91
 */

void FUN_004a4b80(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  uint3 uVar3;
  int iVar2;
  short sVar4;
  short sVar5;
  undefined *local_c;
  undefined1 local_5;
  
  *(undefined1 *)((int)DAT_0052f752 + 0x5f31) = 0;
  *(undefined1 *)((int)DAT_0052f752 + 0x5f2e) = 0;
  DAT_0052e5dc = 0;
  if ((((*(int *)((int)DAT_0052f752 + 0x511e) != 0) || (*(int *)((int)DAT_0052f752 + 0x5122) != 0))
      || (*(int *)((int)DAT_0052f752 + 0x5126) != 0)) || (*(int *)((int)DAT_0052f752 + 0x512a) != 0)
     ) {
    sVar4 = 6;
    do {
      sVar5 = sVar4 + 1;
      FUN_0043260e(sVar4,0x10);
      sVar4 = sVar5;
    } while (sVar5 < 0x7e);
  }
  FUN_0044f03e(7,(uint *)(int)*(short *)(DAT_0052e5d8 + 0x9fc));
  FUN_004dda4b(&local_c);
  FUN_004e006e(DAT_00532b4e);
  uVar3 = (uint3)((uint)unaff_EBX >> 8);
  if (*(char *)((int)DAT_0052f752 + 0x5f33) == '\0') {
    uVar1 = FUN_0043bbf5((int)DAT_0052f752);
    if ((char)uVar1 == '\0') {
      iVar2 = (uint)uVar3 << 8;
      FUN_0043bc1f(DAT_0052f752,2);
    }
    else {
      FUN_0043a185((int)DAT_0052f752);
      iVar2 = CONCAT31(uVar3,local_5);
    }
  }
  else {
    iVar2 = CONCAT31(uVar3,1);
    FUN_0043a185((int)DAT_0052f752);
    FUN_0043c550(DAT_0052f752);
  }
  uVar1 = FUN_0043bbf5((int)DAT_0052f752);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)((int)DAT_0052f752 + 0x5f33) = 1;
  }
  if (param_1 == 4) {
    FUN_00435289(iVar2,'\x01');
  }
  FUN_004e006e(local_c);
  return;
}


