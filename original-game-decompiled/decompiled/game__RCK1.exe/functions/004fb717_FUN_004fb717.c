
/* ==== FUN_004fb717 @ 004fb717 ==== 
 * signature: undefined __stdcall FUN_004fb717(undefined4 param_1, undefined4 * param_2)
 * body: 004fb717-004fb758
 */

void FUN_004fb717(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(param_1);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x10) != (int *)0x0)) {
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined4 **)(iVar1 + 0x14) = param_2;
    FUN_00435c59(param_2,*(int **)(iVar1 + 0x10));
    FUN_004fb79e(param_1,'\x01');
  }
  FUN_0043549d(param_1);
  return;
}


