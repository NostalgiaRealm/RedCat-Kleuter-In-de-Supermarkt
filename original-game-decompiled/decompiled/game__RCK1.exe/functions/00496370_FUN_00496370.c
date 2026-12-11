
/* ==== FUN_00496370 @ 00496370 ==== 
 * signature: uint __stdcall FUN_00496370(short param_1)
 * body: 00496370-00496428
 */

uint FUN_00496370(short param_1)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  
  uVar2 = DAT_00532d7e;
  if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
    uVar2 = DAT_00532d7e & 0xffffff00;
  }
  else {
    if (param_1 == 0) {
      *(undefined1 *)(DAT_0052f752 + 0xfc6) = 0;
      *(undefined2 *)(DAT_0052f752 + 0xfc4) = 0;
    }
    else {
      *(undefined1 *)(DAT_0052f752 + 0xfc6) = 0xf6;
      *(short *)(DAT_0052f752 + 0xfc4) = param_1;
    }
    if (*(int *)(DAT_0052f752 + 0xfc0) == 0) {
      sVar1 = FUN_0043adb6(*(uint **)(DAT_0052f752 + 0xc),(char *)(DAT_0052f752 + 0xfc0),
                           (char *)(DAT_0052f752 + 0x1f50),uVar2,1,
                           (int)*(short *)(DAT_0052f752 + 0x5f1c) +
                           (int)*(short *)(DAT_0052f752 + 0x5f1a));
      uVar3 = CONCAT22(extraout_var_00,sVar1);
    }
    else {
      sVar1 = FUN_0043a802(DAT_0052f752,1);
      uVar3 = CONCAT22(extraout_var,sVar1);
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}


