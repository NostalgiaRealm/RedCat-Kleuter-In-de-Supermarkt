
/* ==== FUN_0043c781 @ 0043c781 ==== 
 * signature: undefined1 __stdcall FUN_0043c781(undefined1 * param_1, undefined1 * param_2)
 * body: 0043c781-0043c92f
 */

undefined1 FUN_0043c781(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined *local_8;
  
  uVar3 = 0;
  if ((*(byte *)(DAT_0052f752 + 0x17c8) & 0x60) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004bed40((int)DAT_0052f752);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_0040addc(DAT_0052e5d8 + 0x1c), (char)iVar1 != '\0')) {
    if (*(char *)((int)DAT_0052f752 + 0x5f31) == '\0') {
      FUN_0040ae72((undefined4 *)(DAT_0052e5d8 + 0x1c));
    }
    else {
      FUN_0040ae3a((undefined4 *)(DAT_0052e5d8 + 0x1c));
      *param_2 = 1;
      FUN_0044f03e(7,(uint *)(int)*(short *)(DAT_0052e5d8 + 0x9fc));
      FUN_0043282c(0x10,*(int *)((int)DAT_0052f752 + 0x511e),*(int *)((int)DAT_0052f752 + 0x5122),
                   *(int *)((int)DAT_0052f752 + 0x5126),*(int *)((int)DAT_0052f752 + 0x512a),
                   0x532c42,(int)DAT_0052f752);
      FUN_004dda4b(&local_8);
      FUN_004e006e(DAT_00532b4e);
      if (*(char *)((int)DAT_0052f752 + 0x5f33) == '\0') {
        uVar2 = FUN_0043bbf5((int)DAT_0052f752);
        if ((char)uVar2 == '\0') {
          FUN_0043bc1f(DAT_0052f752,2);
          *param_1 = 0;
        }
        else {
          puVar4 = DAT_0052f752 + 0x3ea;
          puVar5 = DAT_0052f752 + 0x7ce;
          for (iVar1 = 0x3e4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
      }
      else {
        puVar4 = DAT_0052f752 + 0x3ea;
        puVar5 = DAT_0052f752 + 0x7ce;
        for (iVar1 = 0x3e4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_0043c550(DAT_0052f752);
        *param_1 = 1;
      }
      FUN_004f4bd6();
      FUN_0040ae57(DAT_0052e5d8 + 0x1c,*(short *)((int)DAT_0052f752 + 0x5f1a));
      uVar2 = FUN_0043bbf5((int)DAT_0052f752);
      if ((char)uVar2 != '\0') {
        *param_2 = *(undefined1 *)((int)DAT_0052f752 + 0x5f32);
        *(undefined1 *)((int)DAT_0052f752 + 0x5f33) = 1;
      }
      FUN_004e006e(local_8);
      uVar3 = 1;
      *(undefined1 *)((int)DAT_0052f752 + 0x5f2e) = *param_2;
    }
  }
  FUN_004f686f();
  return uVar3;
}


