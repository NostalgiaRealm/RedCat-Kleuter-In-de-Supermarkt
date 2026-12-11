
/* ==== FUN_004a21c3 @ 004a21c3 ==== 
 * signature: undefined __stdcall FUN_004a21c3(undefined1 * param_1, undefined4 * param_2)
 * body: 004a21c3-004a21fc
 */

void FUN_004a21c3(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = (char)((uint)uVar1 >> 0x10);
      param_1[1] = (char)((uint)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}


