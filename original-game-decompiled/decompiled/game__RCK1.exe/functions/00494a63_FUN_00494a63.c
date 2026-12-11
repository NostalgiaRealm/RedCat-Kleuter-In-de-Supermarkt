
/* ==== FUN_00494a63 @ 00494a63 ==== 
 * signature: undefined __stdcall FUN_00494a63(uint * param_1, undefined1 param_2)
 * body: 00494a63-00494a86
 */

void FUN_00494a63(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x1a) = param_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


