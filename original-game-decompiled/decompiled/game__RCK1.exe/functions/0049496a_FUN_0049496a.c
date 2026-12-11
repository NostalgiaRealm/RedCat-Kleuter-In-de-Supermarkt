
/* ==== FUN_0049496a @ 0049496a ==== 
 * signature: undefined __stdcall FUN_0049496a(uint * param_1, undefined1 param_2)
 * body: 0049496a-0049498d
 */

void FUN_0049496a(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x18) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


