
/* ==== FUN_0040cfe8 @ 0040cfe8 ==== 
 * signature: undefined __stdcall FUN_0040cfe8(undefined1 * param_1, undefined2 * param_2)
 * body: 0040cfe8-0040d015
 */

void FUN_0040cfe8(undefined1 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 4;
  do {
    uVar1 = *param_1;
    puVar2 = param_1 + 1;
    param_1 = param_1 + 2;
    *param_2 = CONCAT11(uVar1,*puVar2);
    param_2 = param_2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


