
/* ==== FUN_004a2075 @ 004a2075 ==== 
 * signature: undefined __stdcall FUN_004a2075(undefined1 * param_1, undefined2 * param_2)
 * body: 004a2075-004a20b2
 */

void FUN_004a2075(undefined1 *param_1,undefined2 *param_2)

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


