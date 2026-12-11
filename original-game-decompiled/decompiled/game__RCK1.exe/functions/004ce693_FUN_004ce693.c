
/* ==== FUN_004ce693 @ 004ce693 ==== 
 * signature: undefined __stdcall FUN_004ce693(undefined2 * param_1, undefined2 * param_2)
 * body: 004ce693-004ce6be
 */

void FUN_004ce693(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00537b1e;
  do {
    puVar1 = param_1 + 1;
    *param_2 = *param_1;
    param_1 = (undefined2 *)((int)param_1 + 3);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)puVar1;
    param_2 = param_2 + 6;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


