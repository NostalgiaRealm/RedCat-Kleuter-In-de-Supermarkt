
/* ==== FUN_0042adb6 @ 0042adb6 ==== 
 * signature: undefined __stdcall FUN_0042adb6(uint * param_1)
 * body: 0042adb6-0042ae0a
 */

void FUN_0042adb6(uint *param_1)

{
  uint uVar1;
  
  if (((param_1 != (uint *)0x0) && (uVar1 = *param_1, uVar1 != 0)) && (uVar1 != 0xffff)) {
    if (*(HGDIOBJ *)(uVar1 + 0x1c) != (HGDIOBJ)0x0) {
      FUN_004c6e52(*(HGDIOBJ *)(uVar1 + 0x1c));
    }
    FUN_004a8dbe(*(uint **)(*param_1 + 6));
    FUN_004a8dbe(*(uint **)(*param_1 + 10));
    FUN_004a8dbe(*(uint **)(*param_1 + 0x10));
    FUN_0042ac94(*(uint **)(*param_1 + 2));
    FUN_004a8dbe(param_1);
  }
  return;
}


