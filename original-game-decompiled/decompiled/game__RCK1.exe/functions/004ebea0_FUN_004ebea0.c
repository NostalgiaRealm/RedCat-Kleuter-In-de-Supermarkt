
/* ==== FUN_004ebea0 @ 004ebea0 ==== 
 * signature: undefined __stdcall FUN_004ebea0(undefined4 param_1, short param_2, char param_3)
 * body: 004ebea0-004ebefb
 */

void FUN_004ebea0(undefined4 param_1,short param_2,char param_3)

{
  undefined4 uVar1;
  short *psVar2;
  
  if (param_2 == 1) {
    if ((*(byte *)(DAT_0052f752 + 0x546a) & 0x10) != 0) {
      return;
    }
    psVar2 = (short *)&DAT_00537288;
    uVar1 = 1;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    if (DAT_0052f730 == '\0') {
      return;
    }
    if ((*(byte *)(DAT_0052f752 + 0x546a) & 8) != 0) {
      return;
    }
    psVar2 = (short *)&DAT_00537284;
    uVar1 = 2;
  }
  FUN_004ebd6a(uVar1,param_1,psVar2,param_3);
  return;
}


