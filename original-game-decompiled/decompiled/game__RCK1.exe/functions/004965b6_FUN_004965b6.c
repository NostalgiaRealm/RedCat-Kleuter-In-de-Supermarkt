
/* ==== FUN_004965b6 @ 004965b6 ==== 
 * signature: uint __stdcall FUN_004965b6(short param_1, undefined4 * param_2)
 * body: 004965b6-00496662
 */

uint FUN_004965b6(short param_1,undefined4 *param_2)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar4;
  int iVar5;
  undefined4 uVar3;
  
  uVar2 = DAT_00532d7e;
  uVar4 = (param_1 == 1) + 3;
  if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
    uVar2 = DAT_00532d7e & 0xffffff00;
  }
  else {
    *(undefined4 *)(DAT_0052f752 + 0xfa8 + (short)uVar4 * 0x18) = *param_2;
    iVar5 = DAT_0052f752 + (short)uVar4 * 0x18;
    if (*(int *)(iVar5 + 0xfac) == 0) {
      sVar1 = FUN_0043adb6(*(uint **)(DAT_0052f752 + 0xc),(char *)(iVar5 + 0xfa8),
                           (char *)(iVar5 + 0x1f38),uVar2,uVar4,
                           (int)*(short *)(DAT_0052f752 + 0x5f1c) +
                           (int)*(short *)(DAT_0052f752 + 0x5f1a));
      uVar3 = CONCAT22(extraout_var_00,sVar1);
    }
    else {
      sVar1 = FUN_0043a802(DAT_0052f752,uVar4);
      uVar3 = CONCAT22(extraout_var,sVar1);
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}


