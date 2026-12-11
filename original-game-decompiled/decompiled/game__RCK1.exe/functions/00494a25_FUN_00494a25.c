
/* ==== FUN_00494a25 @ 00494a25 ==== 
 * signature: undefined __stdcall FUN_00494a25(uint * param_1, undefined1 param_2)
 * body: 00494a25-00494a48
 */

void FUN_00494a25(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x30) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


