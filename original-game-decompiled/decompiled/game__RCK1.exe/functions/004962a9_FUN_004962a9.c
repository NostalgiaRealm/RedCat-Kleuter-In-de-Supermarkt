
/* ==== FUN_004962a9 @ 004962a9 ==== 
 * signature: uint __stdcall FUN_004962a9(undefined4 * param_1)
 * body: 004962a9-0049636a
 */

uint FUN_004962a9(undefined4 *param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar4;
  
  uVar3 = DAT_00532d7e;
  if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
    uVar3 = DAT_00532d7e & 0xffffff00;
  }
  else {
    if (*(short *)((int)param_1 + 2) < 1) {
      *(undefined2 *)param_1 = 0xffff;
    }
    iVar1 = DAT_0052f752;
    *(undefined4 *)(DAT_0052f752 + 0x1020) = *param_1;
    *(undefined1 *)(iVar1 + 0x1026) = 0;
    *(undefined1 *)(iVar1 + 0x1027) = 0;
    *(undefined1 *)(iVar1 + 0x1024) = 0x1e;
    *(undefined2 *)(iVar1 + 0x1028) = 1;
    *(undefined2 *)(iVar1 + 0x102a) = 1;
    *(undefined1 *)(iVar1 + 0x1025) = 0;
    *(undefined1 *)(iVar1 + 0x102c) = 0;
    *(undefined1 *)(iVar1 + 0x102d) = 0;
    *(undefined1 *)(iVar1 + 0x102e) = 0;
    if (*(int *)(DAT_0052f752 + 0x1030) == 0) {
      sVar2 = FUN_0043adb6(*(uint **)(DAT_0052f752 + 0xc),(char *)(DAT_0052f752 + 0x1020),
                           (char *)(DAT_0052f752 + 0x1fb0),uVar3,5,
                           (int)*(short *)(DAT_0052f752 + 0x5f1c) +
                           (int)*(short *)(DAT_0052f752 + 0x5f1a));
      uVar4 = CONCAT22(extraout_var_00,sVar2);
    }
    else {
      sVar2 = FUN_0043a802(DAT_0052f752,5);
      uVar4 = CONCAT22(extraout_var,sVar2);
    }
    uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3;
}


