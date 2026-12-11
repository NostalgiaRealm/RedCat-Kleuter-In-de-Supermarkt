
/* ==== FUN_0049645f @ 0049645f ==== 
 * signature: uint __stdcall FUN_0049645f(undefined4 * param_1)
 * body: 0049645f-004964e1
 */

uint FUN_0049645f(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  
  if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
    uVar2 = DAT_0052f752 & 0xffffff00;
  }
  else {
    *(undefined4 *)(DAT_0052f752 + 0xfa8) = *param_1;
    if (*(int *)(DAT_0052f752 + 0xfac) == 0) {
      sVar1 = FUN_0043adb6(*(uint **)(DAT_0052f752 + 0xc),(char *)(DAT_0052f752 + 0xfa8),
                           (char *)(DAT_0052f752 + 0x1f38),*param_1,0,
                           (int)*(short *)(DAT_0052f752 + 0x5f1c) +
                           (int)*(short *)(DAT_0052f752 + 0x5f1a));
      uVar3 = CONCAT22(extraout_var_00,sVar1);
    }
    else {
      sVar1 = FUN_0043a9a8(DAT_0052f752,0,*param_1);
      uVar3 = CONCAT22(extraout_var,sVar1);
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}


