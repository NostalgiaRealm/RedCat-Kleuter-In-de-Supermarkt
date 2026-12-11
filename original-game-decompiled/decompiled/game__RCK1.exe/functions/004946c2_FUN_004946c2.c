
/* ==== FUN_004946c2 @ 004946c2 ==== 
 * signature: undefined __stdcall FUN_004946c2(uint * param_1, undefined1 param_2)
 * body: 004946c2-004946e5
 */

void FUN_004946c2(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x26) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


