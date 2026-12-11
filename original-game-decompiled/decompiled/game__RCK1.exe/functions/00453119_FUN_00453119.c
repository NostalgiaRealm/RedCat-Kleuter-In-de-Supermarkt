
/* ==== FUN_00453119 @ 00453119 ==== 
 * signature: bool __stdcall FUN_00453119(int param_1, undefined4 * param_2)
 * body: 00453119-0045313e
 */

bool FUN_00453119(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(*(int *)(param_1 + 4) + 0x20) == 0;
  if (bVar1) {
    *param_2 = 0x80040bbf;
  }
  else {
    *param_2 = 0;
  }
  return !bVar1;
}


