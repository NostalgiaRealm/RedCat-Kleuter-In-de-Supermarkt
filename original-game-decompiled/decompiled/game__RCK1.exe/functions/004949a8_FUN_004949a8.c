
/* ==== FUN_004949a8 @ 004949a8 ==== 
 * signature: undefined __stdcall FUN_004949a8(uint * param_1, undefined1 param_2)
 * body: 004949a8-004949cb
 */

void FUN_004949a8(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x19) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


