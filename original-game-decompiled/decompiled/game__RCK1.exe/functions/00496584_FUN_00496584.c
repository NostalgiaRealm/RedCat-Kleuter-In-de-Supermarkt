
/* ==== FUN_00496584 @ 00496584 ==== 
 * signature: undefined __stdcall FUN_00496584(short param_1, undefined4 * param_2)
 * body: 00496584-004965b5
 */

void FUN_00496584(short param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = *(undefined4 *)(DAT_0052f752 + 0x1008);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    uVar1 = *(undefined4 *)(DAT_0052f752 + 0xff0);
  }
  *param_2 = uVar1;
  return;
}


