
/* ==== FUN_004a266e @ 004a266e ==== 
 * signature: undefined __stdcall FUN_004a266e(undefined1 * param_1, undefined2 * param_2)
 * body: 004a266e-004a26bf
 */

void FUN_004a266e(undefined1 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = *(undefined1 *)(param_2 + 1);
      param_1[1] = (char)((ushort)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = (undefined2 *)((int)param_2 + 3);
      param_1 = param_1 + 3;
    }
  }
  return;
}


